/*
 * XREFs of StampIconForElevation @ 0x1802DD8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHStampIcon @ 0x1802DD55C (SHStampIcon.c)
 */

__int64 __fastcall StampIconForElevation(HICON a1, int a2, _QWORD *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = SHStampIcon(a1, SIID_SHIELD, a2, a3);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xF0D,
    (__int64)"shell\\shell32\\iconcache.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
