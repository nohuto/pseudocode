/*
 * XREFs of sub_1801ED8B4 @ 0x1801ED8B4
 * Callers:
 *     sub_1801ED3D0 @ 0x1801ED3D0 (sub_1801ED3D0.c)
 * Callees:
 *     sub_180050ABC @ 0x180050ABC (sub_180050ABC.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801ED9C0 @ 0x1801ED9C0 (sub_1801ED9C0.c)
 *     sub_18055FFA0 @ 0x18055FFA0 (sub_18055FFA0.c)
 *     sub_18055FFDC @ 0x18055FFDC (sub_18055FFDC.c)
 *     sub_180560074 @ 0x180560074 (sub_180560074.c)
 *     sub_180560764 @ 0x180560764 (sub_180560764.c)
 */

__int64 __fastcall sub_1801ED8B4(LPCWCH lpString1, __int64 a2, IUnknown *a3)
{
  HRESULT Window; // ebx
  volatile signed __int32 *v6; // rdi
  volatile signed __int32 *v8; // [rsp+20h] [rbp-E0h] BYREF
  HWND v9; // [rsp+28h] [rbp-D8h] BYREF
  HWND phwnd; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v11[176]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v12[6]; // [rsp+F0h] [rbp-10h] BYREF

  sub_18055FFA0(v11);
  Window = IUnknown_GetWindow(a3, &phwnd);
  if ( Window >= 0 )
  {
    v8 = 0LL;
    sub_1800B27BC(&v8);
    if ( (int)sub_1801ED9C0(lpString1) >= 0 )
    {
      v6 = v8;
      sub_180050ABC(v12);
      if ( v6 )
        (**(void (__fastcall ***)(volatile signed __int32 *, const IID *, __int64 *))v6)(v6, &iid, v12);
    }
    Window = IUnknown_GetWindow(a3, &v9);
    if ( Window >= 0 )
    {
      sub_180560764(v11, v9);
      Window = sub_180560074(v11);
    }
    sub_1800B27BC(&v8);
  }
  sub_18055FFDC(v11);
  return (unsigned int)Window;
}
