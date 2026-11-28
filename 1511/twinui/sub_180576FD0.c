/*
 * XREFs of sub_180576FD0 @ 0x180576FD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 */

__int64 __fastcall sub_180576FD0(PINIT_ONCE a1, PVOID a2, PVOID *a3)
{
  int v3; // eax
  int v5; // [rsp+48h] [rbp+20h] BYREF

  if ( sub_180113F18(
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         (const WCHAR *)L"RevisionNumber",
         &v5) >= 0 )
  {
    v3 = dword_18075E004;
    if ( v5 > dword_18075E004 )
      v3 = v5;
    dword_18075E004 = v3;
  }
  return 1LL;
}
