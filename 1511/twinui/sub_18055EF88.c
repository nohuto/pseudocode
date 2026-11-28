/*
 * XREFs of sub_18055EF88 @ 0x18055EF88
 * Callers:
 *     sub_18045A310 @ 0x18045A310 (sub_18045A310.c)
 *     sub_18047C830 @ 0x18047C830 (sub_18047C830.c)
 *     sub_18054FEB4 @ 0x18054FEB4 (sub_18054FEB4.c)
 *     sub_18055EEC8 @ 0x18055EEC8 (sub_18055EEC8.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18055EF88(IBindCtx *a1, int a2, LPBC *a3)
{
  HRESULT BindCtx; // edi
  LPBC v7; // rsi
  _DWORD v9[2]; // [rsp+20h] [rbp-48h] BYREF
  int v10; // [rsp+28h] [rbp-40h]
  int v11; // [rsp+2Ch] [rbp-3Ch]

  BindCtx = 0;
  *a3 = a1;
  if ( a1 )
  {
    ((void (__fastcall *)(IBindCtx *))a1->AddRef)(a1);
  }
  else
  {
    BindCtx = CreateBindCtx(0, a3);
    if ( BindCtx < 0 )
      return (unsigned int)BindCtx;
  }
  v9[1] = 0;
  v11 = 0;
  v9[0] = 16;
  v10 = a2;
  if ( a1 )
  {
    BindCtx = ((__int64 (__fastcall *)(IBindCtx *, _DWORD *))a1->GetBindOptions)(a1, v9);
    v10 = a2;
  }
  if ( BindCtx < 0 || (BindCtx = ((__int64 (__fastcall *)(LPBC, _DWORD *))(*a3)->SetBindOptions)(*a3, v9), BindCtx < 0) )
  {
    v7 = *a3;
    *a3 = 0LL;
    if ( v7 )
      ((void (__fastcall *)(LPBC))v7->Release)(v7);
  }
  return (unsigned int)BindCtx;
}
