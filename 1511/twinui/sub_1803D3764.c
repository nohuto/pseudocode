/*
 * XREFs of sub_1803D3764 @ 0x1803D3764
 * Callers:
 *     sub_1803D68C8 @ 0x1803D68C8 (sub_1803D68C8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803D3A54 @ 0x1803D3A54 (sub_1803D3A54.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1803D3764(IUnknown *pUnk, _QWORD *a2)
{
  char *v4; // rax
  __int64 *v5; // rbx
  IAgileReference *v6; // rsi
  HRESULT AgileReference; // esi
  IAgileReference **v8; // rdi
  IAgileReference *v9; // rcx
  IAgileReference *ppAgileReference; // [rsp+68h] [rbp+38h] BYREF
  __int64 *v12; // [rsp+70h] [rbp+40h]
  char v13; // [rsp+78h] [rbp+48h] BYREF

  *a2 = 0LL;
  v12 = 0LL;
  v4 = (char *)sub_1803D3A54(&ppAgileReference);
  v5 = 0LL;
  if ( &v13 != v4 )
  {
    v5 = *(__int64 **)v4;
    *(_QWORD *)v4 = 0LL;
  }
  v12 = v5;
  v6 = ppAgileReference;
  if ( ppAgileReference )
  {
    ppAgileReference = 0LL;
    ((void (__fastcall *)(IAgileReference *))v6->Release)(v6);
  }
  if ( v5 )
  {
    v8 = (IAgileReference **)(v5 + 5);
    sub_180008184(v5 + 5);
    AgileReference = 0;
    if ( pUnk )
    {
      ppAgileReference = 0LL;
      sub_180008184((__int64 *)&ppAgileReference);
      AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &stru_180622580, pUnk, &ppAgileReference);
      if ( AgileReference >= 0 )
      {
        v9 = *v8;
        *v8 = ppAgileReference;
        ppAgileReference = v9;
      }
      sub_180008184((__int64 *)&ppAgileReference);
    }
    if ( AgileReference >= 0 )
      AgileReference = (*(__int64 (__fastcall **)(__int64 *, const IID *, _QWORD *))*v5)(v5, &stru_180622580, a2);
  }
  else
  {
    AgileReference = -2147024882;
  }
  if ( v5 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(__int64 *))(*v5 + 16))(v5);
  }
  return (unsigned int)AgileReference;
}
