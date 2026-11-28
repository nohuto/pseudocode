/*
 * XREFs of sub_1805D60F8 @ 0x1805D60F8
 * Callers:
 *     sub_1805D41F8 @ 0x1805D41F8 (sub_1805D41F8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804BC740 @ 0x1804BC740 (sub_1804BC740.c)
 */

__int64 __fastcall sub_1805D60F8(__int64 a1, int a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  _DWORD *v5; // r15
  __int64 v7; // rsi
  int AgileReference; // edi
  LPVOID v11; // rdi
  IAgileReference *v12; // rsi
  IUnknown *pUnk; // [rsp+40h] [rbp-40h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-38h] BYREF
  IAgileReference *ppAgileReference; // [rsp+50h] [rbp-30h] BYREF
  IAgileReference *v17; // [rsp+58h] [rbp-28h] BYREF
  __int64 v18; // [rsp+60h] [rbp-20h] BYREF
  __int64 v19; // [rsp+68h] [rbp-18h] BYREF
  __int64 v20; // [rsp+70h] [rbp-10h] BYREF
  __int64 v21; // [rsp+78h] [rbp-8h] BYREF

  v5 = a5;
  v7 = 0LL;
  ppv = 0LL;
  *a5 = 0;
  sub_180008184((__int64 *)&ppv);
  AgileReference = CoCreateInstance(&stru_1806DCBA0, 0LL, 4u, &stru_1806DCBB0, &ppv);
  if ( AgileReference >= 0 )
  {
    AgileReference = combase_140(ppv, 0LL);
    if ( AgileReference >= 0 )
    {
      pUnk = 0LL;
      if ( a1 )
        v7 = a1 + 16;
      v11 = ppv;
      sub_1800B27BC((volatile signed __int32 **)&pUnk);
      AgileReference = (*(__int64 (__fastcall **)(LPVOID, __int64, IUnknown **, _DWORD **, _DWORD *))(*(_QWORD *)v11 + 24LL))(
                         v11,
                         v7,
                         &pUnk,
                         &a5,
                         v5);
      if ( AgileReference >= 0 )
      {
        v18 = 0LL;
        sub_180008184(&v18);
        AgileReference = ((__int64 (__fastcall *)(IUnknown *, __int128 *, __int64 *))pUnk->QueryInterface)(
                           pUnk,
                           &xmmword_18061FC40,
                           &v18);
        if ( AgileReference >= 0 )
        {
          AgileReference = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 24LL))(v18, &v21);
          if ( AgileReference >= 0 )
          {
            AgileReference = 0;
            v17 = 0LL;
            if ( pUnk )
            {
              ppAgileReference = 0LL;
              AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &iid, pUnk, &ppAgileReference);
              if ( AgileReference < 0 )
              {
                v12 = ppAgileReference;
              }
              else
              {
                v12 = v17;
                v17 = ppAgileReference;
              }
              if ( v12 )
              {
                ppAgileReference = 0LL;
                ((void (__fastcall *)(IAgileReference *))v12->Release)(v12);
              }
            }
            if ( AgileReference >= 0 )
            {
              v20 = 0LL;
              v19 = 0LL;
              AgileReference = sub_1804BC740(a1 + 64, a3, a2, (int)a5, v21, (__int64)&v17, (__int64)&v20, (__int64)&v19);
              if ( AgileReference >= 0 )
              {
                ppAgileReference = 0LL;
                sub_180008184((__int64 *)&ppAgileReference);
                AgileReference = ((__int64 (__fastcall *)(IUnknown *, const IID *, IAgileReference **))pUnk->QueryInterface)(
                                   pUnk,
                                   &stru_18061F8B0,
                                   &ppAgileReference);
                if ( AgileReference >= 0 )
                {
                  AgileReference = ((__int64 (__fastcall *)(IAgileReference *, __int64))ppAgileReference->__vftable[4].Release)(
                                     ppAgileReference,
                                     a4);
                  if ( AgileReference >= 0 )
                  {
                    AgileReference = ((__int64 (__fastcall *)(IAgileReference *))ppAgileReference->__vftable[8].Release)(ppAgileReference);
                    if ( AgileReference >= 0 )
                      AgileReference = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 32LL))(ppv);
                  }
                }
                sub_180008184((__int64 *)&ppAgileReference);
              }
              sub_180008184(&v19);
              sub_180008184(&v20);
            }
            sub_180008184((__int64 *)&v17);
          }
        }
        sub_180008184(&v18);
      }
      sub_1800B27BC((volatile signed __int32 **)&pUnk);
    }
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)AgileReference;
}
