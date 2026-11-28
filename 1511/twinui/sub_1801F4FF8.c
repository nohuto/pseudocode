/*
 * XREFs of sub_1801F4FF8 @ 0x1801F4FF8
 * Callers:
 *     sub_1801F4C70 @ 0x1801F4C70 (sub_1801F4C70.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1801EFD60 @ 0x1801EFD60 (sub_1801EFD60.c)
 *     sub_1801F4204 @ 0x1801F4204 (sub_1801F4204.c)
 *     sub_1801F4250 @ 0x1801F4250 (sub_1801F4250.c)
 *     sub_1801F447C @ 0x1801F447C (sub_1801F447C.c)
 *     sub_1801F511C @ 0x1801F511C (sub_1801F511C.c)
 *     sub_1801F51C0 @ 0x1801F51C0 (sub_1801F51C0.c)
 *     sub_1801F5270 @ 0x1801F5270 (sub_1801F5270.c)
 *     sub_1801F538C @ 0x1801F538C (sub_1801F538C.c)
 *     sub_1801F5C70 @ 0x1801F5C70 (sub_1801F5C70.c)
 */

void __fastcall sub_1801F4FF8(__int64 a1, __int64 a2)
{
  HSTRING v4; // rbx
  __int64 v5; // rbx
  __int64 v6; // [rsp+20h] [rbp-48h] BYREF
  __int64 v7; // [rsp+28h] [rbp-40h] BYREF
  HSTRING v8; // [rsp+30h] [rbp-38h] BYREF

  if ( *(_BYTE *)(a1 + 32) && *(_QWORD *)(a2 + 64) )
  {
    v6 = 0LL;
    v4 = *sub_1801F4204(&v8, L"Windows.UI.Popups.PopupMenu");
    sub_180008184(&v6);
    if ( (int)sub_1801F4250((__int64)v4, &v6) >= 0 )
    {
      sub_1801F447C(&v7);
      v5 = v7;
      if ( v7 )
      {
        if ( (int)sub_1801F5C70(v7, *(_QWORD *)(a2 + 64), *(unsigned int *)(a1 + 36), v6) >= 0
          && (int)sub_1801F5270(a1, v6, a2 + 80) >= 0 )
        {
          switch ( *(_DWORD *)(v5 + 16) )
          {
            case 1:
              sub_1801F51C0(a1, *(_QWORD *)(a2 + 8));
              break;
            case 2:
              sub_1801F538C(a1, *(_QWORD *)(a2 + 8));
              break;
            case 3:
              sub_1801F511C((unsigned int)(*(_DWORD *)(v5 + 16) - 2), *(_QWORD *)(a2 + 8));
              break;
          }
        }
        sub_1801EFD60((volatile signed __int32 *)v5);
      }
    }
    sub_180008184(&v6);
  }
}
