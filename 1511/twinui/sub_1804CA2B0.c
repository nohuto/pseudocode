/*
 * XREFs of sub_1804CA2B0 @ 0x1804CA2B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804CA2B0(_QWORD *a1, __int64 a2, __int64 a3)
{
  HRESULT AgileReference; // edi
  __int64 v5; // rdi
  IUnknown *v6; // r14
  IAgileReference *v7; // r14
  __int64 v8; // rdi
  IUnknown *v9; // r14
  IAgileReference *v10; // r14
  __int64 v12[2]; // [rsp+30h] [rbp-10h] BYREF
  IAgileReference *ppAgileReference; // [rsp+70h] [rbp+30h] BYREF
  IUnknown *pUnk; // [rsp+78h] [rbp+38h] BYREF
  __int64 (__fastcall ***v15)(_QWORD, const IID *, IUnknown **); // [rsp+88h] [rbp+48h] BYREF

  a1[11] = a2;
  sub_1800C58B0((__int64)(a1 + 14), a3, 0xFFFFFFFFFFFFFFFFuLL);
  v12[0] = 0LL;
  sub_180008184(v12);
  if ( (int)TWINAPI_11(a1[11], &unk_1806D26E8, &unk_1806D2668, v12) >= 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12[0] + 24LL))(v12[0]);
  v15 = 0LL;
  sub_180008184((__int64 *)&v15);
  AgileReference = TWINAPI_11(a1[11], &unk_1806A65B8, &unk_1806B0428, &v15);
  if ( AgileReference >= 0 )
  {
    pUnk = 0LL;
    sub_180008184((__int64 *)&pUnk);
    AgileReference = (**v15)(v15, &stru_180625460, &pUnk);
    if ( AgileReference >= 0 )
    {
      v5 = a1[6];
      v6 = pUnk;
      if ( v5 )
      {
        a1[6] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
      AgileReference = 0;
      if ( v6 )
      {
        ppAgileReference = 0LL;
        AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &stru_180625460, v6, &ppAgileReference);
        if ( AgileReference < 0 )
        {
          v7 = ppAgileReference;
        }
        else
        {
          v7 = (IAgileReference *)a1[6];
          a1[6] = ppAgileReference;
        }
        if ( v7 )
        {
          ppAgileReference = 0LL;
          ((void (__fastcall *)(IAgileReference *))v7->Release)(v7);
        }
      }
    }
    sub_180008184((__int64 *)&pUnk);
    if ( AgileReference >= 0 )
    {
      pUnk = 0LL;
      sub_180008184((__int64 *)&pUnk);
      AgileReference = CoCreateInstance(&stru_1806AB848, 0LL, 4u, &stru_180620120, (LPVOID *)&pUnk);
      if ( AgileReference >= 0 )
      {
        v8 = a1[7];
        v9 = pUnk;
        if ( v8 )
        {
          a1[7] = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        }
        AgileReference = 0;
        if ( v9 )
        {
          ppAgileReference = 0LL;
          AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &stru_180620120, v9, &ppAgileReference);
          if ( AgileReference < 0 )
          {
            v10 = ppAgileReference;
          }
          else
          {
            v10 = (IAgileReference *)a1[7];
            a1[7] = ppAgileReference;
          }
          if ( v10 )
          {
            ppAgileReference = 0LL;
            ((void (__fastcall *)(IAgileReference *))v10->Release)(v10);
          }
        }
      }
      sub_180008184((__int64 *)&pUnk);
    }
  }
  sub_180008184((__int64 *)&v15);
  sub_180008184(v12);
  return (unsigned int)AgileReference;
}
