/*
 * XREFs of sub_1801E9D7C @ 0x1801E9D7C
 * Callers:
 *     sub_1801E9B50 @ 0x1801E9B50 (sub_1801E9B50.c)
 *     sub_1801ED9C0 @ 0x1801ED9C0 (sub_1801ED9C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E992C @ 0x1801E992C (sub_1801E992C.c)
 *     sub_1804ACDE4 @ 0x1804ACDE4 (sub_1804ACDE4.c)
 *     sub_18056167C @ 0x18056167C (sub_18056167C.c)
 *     sub_180576AF8 @ 0x180576AF8 (sub_180576AF8.c)
 *     sub_180576C0C @ 0x180576C0C (sub_180576C0C.c)
 */

__int64 __fastcall sub_1801E9D7C(IUnknown *punk, LPCWCH lpString1, __int64 a3, _QWORD *a4)
{
  int Window; // ebx
  IUnknown_vtbl *v9; // rax
  __int64 v10; // rcx
  __int64 v12; // rcx
  int v14; // [rsp+30h] [rbp-30h] BYREF
  HWND v15; // [rsp+38h] [rbp-28h] BYREF
  HSTRING string; // [rsp+40h] [rbp-20h] BYREF
  HWND phwnd; // [rsp+48h] [rbp-18h] BYREF
  HWND v18[2]; // [rsp+50h] [rbp-10h] BYREF
  HWND v19; // [rsp+90h] [rbp+30h] BYREF
  int v20; // [rsp+A8h] [rbp+48h] BYREF

  *a4 = 0LL;
  Window = ((__int64 (__fastcall *)(IUnknown *, int *))punk->__vftable[2].Release)(punk, &v20);
  if ( Window < 0 )
    return (unsigned int)Window;
  switch ( v20 )
  {
    case 0:
      goto LABEL_17;
    case 1:
      Window = IUnknown_GetWindow(punk, &v19);
      if ( Window < 0 )
        return (unsigned int)Window;
      return (unsigned int)sub_180576C0C(v10, v19, 0LL, a4);
    case 3:
LABEL_17:
      Window = IUnknown_GetWindow(punk, v18);
      if ( Window < 0 )
        return (unsigned int)Window;
      Window = ((__int64 (__fastcall *)(IUnknown *, HWND *))punk->__vftable[3].AddRef)(punk, &v19);
      if ( Window < 0 )
        return (unsigned int)Window;
      return (unsigned int)sub_180576AF8(v12, v18[0], v19, a4);
  }
  Window = ((__int64 (__fastcall *)(IUnknown *, int *))punk->__vftable[2].AddRef)(punk, &v14);
  if ( Window >= 0 )
  {
    string = 0LL;
    WindowsDeleteString(0LL);
    v9 = punk->__vftable;
    string = 0LL;
    Window = ((__int64 (__fastcall *)(IUnknown *, HSTRING *))v9[2].QueryInterface)(punk, &string);
    if ( Window >= 0 )
    {
      Window = IUnknown_GetWindow(punk, &phwnd);
      if ( Window >= 0 )
      {
        v15 = 0LL;
        v18[0] = (HWND)WindowsGetStringRawBuffer(string, 0LL);
        LODWORD(v19) = v14;
        sub_180008184((__int64 *)&v15);
        Window = sub_1804ACDE4(&v15, &v19, v18, &phwnd);
        if ( Window >= 0 )
        {
          LODWORD(v19) = 0;
          if ( CompareStringOrdinal(lpString1, -1, L"Windows.Launch", -1, 1) != 2 )
            Window = sub_18056167C(a3, lpString1, &v19);
          if ( Window >= 0 )
          {
            v18[0] = v15;
            Window = sub_1801E992C(a4, (int *)&v19, v18);
          }
        }
        sub_180008184((__int64 *)&v15);
      }
    }
    WindowsDeleteString(string);
  }
  return (unsigned int)Window;
}
