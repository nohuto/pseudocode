/*
 * XREFs of sub_180368330 @ 0x180368330
 * Callers:
 *     sub_180369830 @ 0x180369830 (sub_180369830.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180368330(__int64 a1, unsigned int a2, unsigned int a3, _DWORD *a4)
{
  unsigned int v8; // esi
  int v9; // edi
  FILETIME FileTime1; // [rsp+20h] [rbp-48h] BYREF
  int v12; // [rsp+70h] [rbp+8h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+88h] [rbp+20h] BYREF

  v8 = 0;
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, int *))(*(_QWORD *)a1 + 320LL))(a1, a2, a3, &v12);
  if ( v9 >= 0
    && (v12 & 0xC0A) != 0xC0A
    && (v12 & 0x140A) != 0x140A
    && (v12 & 0x240A) != 0x240A
    && (v12 & 0x440A) != 0x440A )
  {
    v9 = -2147467259;
  }
  *a4 = 0;
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _DWORD *))(*(_QWORD *)a1 + 208LL))(a1, a2, a3, a4);
    if ( v9 >= 0 )
    {
      if ( *a4 )
        v9 = -2147467259;
    }
  }
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  if ( v9 >= 0 )
  {
    if ( !(*(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD, FILETIME *))(*(_QWORD *)a1 + 256LL))(
            a1,
            a2,
            a3,
            &FileTime1)
      && CompareFileTime(&FileTime1, &SystemTimeAsFileTime) == -1 )
    {
      v9 = -2147467259;
    }
    if ( v9 >= 0 )
      return 1;
  }
  return v8;
}
