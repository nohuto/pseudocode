/*
 * XREFs of sub_180369830 @ 0x180369830
 * Callers:
 *     sub_18037C170 @ 0x18037C170 (sub_18037C170.c)
 *     sub_18037C370 @ 0x18037C370 (sub_18037C370.c)
 *     sub_18037E4D8 @ 0x18037E4D8 (sub_18037E4D8.c)
 *     sub_1803809F0 @ 0x1803809F0 (sub_1803809F0.c)
 *     __strgtold12_l @ 0x1803A70D4 (__strgtold12_l.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180368330 @ 0x180368330 (sub_180368330.c)
 */

__int64 __fastcall sub_180369830(__int64 a1, unsigned int a2, unsigned int *a3, unsigned int *a4)
{
  unsigned int *v6; // r12
  unsigned int v8; // r14d
  unsigned int v9; // esi
  int v10; // ebx
  unsigned int v11; // eax
  unsigned int v12; // ecx
  unsigned int v13; // edi
  int v14; // r12d
  FILETIME FileTime1; // [rsp+20h] [rbp-28h] BYREF
  FILETIME FileTime2; // [rsp+28h] [rbp-20h] BYREF
  FILETIME v18; // [rsp+30h] [rbp-18h] BYREF
  FILETIME v19; // [rsp+38h] [rbp-10h] BYREF
  unsigned int v20; // [rsp+90h] [rbp+48h] BYREF
  unsigned int v21; // [rsp+98h] [rbp+50h]
  unsigned int *v22; // [rsp+A0h] [rbp+58h]
  int v23; // [rsp+A8h] [rbp+60h] BYREF

  v22 = a3;
  v21 = a2;
  v6 = a3;
  if ( a3 )
    *a3 = -1;
  if ( a4 )
    *a4 = -1;
  v8 = -1;
  FileTime2 = 0LL;
  v9 = -1;
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)a1 + 288LL))(a1, a2, &v20);
  if ( v10 < 0 )
    return (unsigned int)v10;
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, FILETIME *))(*(_QWORD *)a1 + 272LL))(
          a1,
          a2,
          v20,
          &FileTime2);
  v11 = v20;
  if ( v10 < 0 )
  {
    v12 = v20;
    v10 = 0;
    goto LABEL_28;
  }
  v13 = 0;
  v14 = -1;
  do
  {
    if ( v13 != v11 || a4 )
    {
      if ( !(unsigned int)sub_180368330(a1, v21, v13, &v23) )
      {
        if ( v14 == -1 || v23 )
          v14 = v13;
        goto LABEL_25;
      }
      if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, FILETIME *))(*(_QWORD *)a1 + 272LL))(
             a1,
             v21,
             v13,
             &FileTime1) >= 0 )
      {
        if ( CompareFileTime(&FileTime1, &FileTime2) != 1 )
        {
LABEL_19:
          if ( v9 == -1
            || ((*(void (__fastcall **)(__int64, _QWORD, _QWORD, FILETIME *))(*(_QWORD *)a1 + 272LL))(a1, v21, v9, &v19),
                CompareFileTime(&v19, &FileTime1) == 1) )
          {
            v9 = v13;
          }
          goto LABEL_25;
        }
        if ( v8 == -1 )
        {
          v8 = v13;
          goto LABEL_19;
        }
        if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, FILETIME *))(*(_QWORD *)a1 + 272LL))(a1, v21, v8, &v18) >= 0 )
        {
          if ( CompareFileTime(&FileTime1, &v18) == -1 )
            v8 = v13;
          goto LABEL_19;
        }
      }
LABEL_25:
      v11 = v20;
      v10 = 0;
    }
    ++v13;
  }
  while ( v13 < 5 );
  v23 = v14;
  v6 = v22;
  v12 = v23;
LABEL_28:
  if ( v6 )
  {
    if ( v8 == -1 )
    {
      if ( v9 != -1 )
        v11 = v9;
      *v6 = v11;
    }
    else
    {
      *v6 = v8;
    }
  }
  if ( a4 )
  {
    if ( v12 != -1 )
      v9 = v12;
    *a4 = v9;
  }
  return (unsigned int)v10;
}
