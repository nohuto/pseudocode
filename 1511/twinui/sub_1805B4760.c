/*
 * XREFs of sub_1805B4760 @ 0x1805B4760
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805C5F70 @ 0x1805C5F70 (sub_1805C5F70.c)
 */

__int64 __fastcall sub_1805B4760(__int64 a1, __int64 a2, FILETIME *a3)
{
  FILETIME v5; // rax
  LONG v6; // eax
  FILETIME v7; // rcx
  FILETIME FileTime2; // [rsp+40h] [rbp+8h] BYREF
  FILETIME FileTime1; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 352LL))(*(_QWORD *)(a1 + 48)) )
  {
    v5 = 0LL;
    goto LABEL_10;
  }
  sub_1805C5F70(a1 + 320, &FileTime1);
  sub_1805C5F70(a1 + 352, &FileTime2);
  if ( !CompareFileTime(&FileTime1, &stru_1806DC000) )
  {
    v5 = FileTime2;
LABEL_10:
    *a3 = v5;
    return 0LL;
  }
  if ( !CompareFileTime(&FileTime2, &stru_1806DC000) )
  {
    v5 = FileTime1;
    goto LABEL_10;
  }
  v6 = CompareFileTime(&FileTime1, &FileTime2);
  v7 = FileTime2;
  if ( v6 < 0 )
    v7 = FileTime1;
  *a3 = v7;
  return 0LL;
}
