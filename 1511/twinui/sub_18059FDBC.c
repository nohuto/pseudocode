/*
 * XREFs of sub_18059FDBC @ 0x18059FDBC
 * Callers:
 *     sub_1803D5894 @ 0x1803D5894 (sub_1803D5894.c)
 *     sub_1803D7D50 @ 0x1803D7D50 (sub_1803D7D50.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18059FDBC(__int64 *a1)
{
  __int64 result; // rax

  if ( *((_BYTE *)a1 + 24) )
    EnableWindow((HWND)a1[2], 1);
  result = (__int64)RemovePropW((HWND)a1[2], L"ModalExperienceWindowProp");
  if ( *a1 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 24LL))(*a1);
    result = sub_180008184(a1);
  }
  a1[1] = 0LL;
  a1[2] = 0LL;
  return result;
}
