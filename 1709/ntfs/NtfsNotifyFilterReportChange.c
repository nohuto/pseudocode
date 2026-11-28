/*
 * XREFs of NtfsNotifyFilterReportChange @ 0x1C00EA700
 * Callers:
 *     NtfsReportDirNotify @ 0x1C00EACB0 (NtfsReportDirNotify.c)
 *     TxfReportDirNotifyOnCommit @ 0x1C0168930 (TxfReportDirNotifyOnCommit.c)
 *     TxfReportDirNotifyOnAbort @ 0x1C01FFD0C (TxfReportDirNotifyOnAbort.c)
 * Callees:
 *     NtfsGetAnyParentScb @ 0x1C000DD0C (NtfsGetAnyParentScb.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 */

__int64 __fastcall NtfsNotifyFilterReportChange(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned __int16 a3,
        int a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 *a10)
{
  __int64 result; // rax
  int v13; // ebx
  int v14; // edi
  __int64 AnyParentScb; // rax
  unsigned __int64 v16; // r10
  __int64 v17; // r11
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // r9
  __int16 v20; // dx
  int v21; // ecx
  __int64 v22; // rbx
  __int64 i; // rbx
  _WORD *v24; // rcx
  _WORD *v25; // rcx
  __int16 v26; // ax
  _WORD v28[4]; // [rsp+60h] [rbp-99h] BYREF
  _WORD *j; // [rsp+68h] [rbp-91h]
  __int64 v30; // [rsp+70h] [rbp-89h]
  __int64 *v31; // [rsp+78h] [rbp-81h]
  __int64 v32; // [rsp+80h] [rbp-79h]
  int v33; // [rsp+88h] [rbp-71h] BYREF
  __int64 v34; // [rsp+90h] [rbp-69h]
  __int64 v35; // [rsp+98h] [rbp-61h]
  __int64 v36; // [rsp+A0h] [rbp-59h]
  __int64 v37; // [rsp+A8h] [rbp-51h]
  __int64 v38; // [rsp+B0h] [rbp-49h]
  __int64 v39; // [rsp+B8h] [rbp-41h]
  int v40; // [rsp+C0h] [rbp-39h]
  int v41; // [rsp+C4h] [rbp-35h]
  __int64 v42; // [rsp+C8h] [rbp-31h]
  __int64 v43; // [rsp+D0h] [rbp-29h]

  v30 = a9;
  v31 = a10;
  result = *((_QWORD *)a2 + 1);
  v32 = a1;
  if ( *(_WORD *)result == 92 )
  {
    result = *(_QWORD *)(a1 + 168);
    if ( (*(_DWORD *)(result + 4) & 0x20100) == 0 )
    {
      v13 = 0;
      v14 = 0;
      AnyParentScb = a1;
      do
      {
        ++v14;
        AnyParentScb = NtfsGetAnyParentScb(AnyParentScb);
      }
      while ( AnyParentScb );
      v16 = *((_QWORD *)a2 + 1);
      v17 = *a2;
      v18 = 0LL;
      v19 = (unsigned __int64)(v17 + 1) >> 1;
      result = v16;
      if ( v16 > v17 + v16 )
        v19 = 0LL;
      if ( v19 )
      {
        do
        {
          v20 = *(_WORD *)result;
          v21 = v13 + 1;
          ++v18;
          result += 2LL;
          if ( v20 != 92 )
            v21 = v13;
          v13 = v21;
        }
        while ( v18 < v19 );
      }
      if ( v14 == v13 )
      {
        v22 = v32;
        v28[0] = v17 - a3;
        v28[1] = v17 - a3;
        j = (_WORD *)(v16 + a3);
        v33 = 80;
        v34 = *(_QWORD *)v30;
        v35 = *(_QWORD *)(v30 + 8);
        v36 = *(_QWORD *)(v30 + 16);
        v37 = *(_QWORD *)(v30 + 24);
        v38 = *(_QWORD *)(v30 + 32);
        v39 = *(_QWORD *)(v30 + 40);
        v40 = *(_DWORD *)(v30 + 48);
        v41 = *(_DWORD *)(v30 + 52);
        v42 = *v31;
        v43 = *(_QWORD *)(*(_QWORD *)(v32 + 168) + 8LL);
        FsRtlNotifyFilterReportChangeLiteEx(v32 + 712, v32 + 696, v28, a6, a4, a5, a7, a8, 1, &v33);
        result = NtfsGetAnyParentScb(v22);
        for ( i = result; result; i = result )
        {
          v24 = j - 2;
          for ( j = v24; *v24 != 92; j = v24 )
            --v24;
          v25 = v24 + 1;
          v26 = *a2 - (_WORD)v25;
          j = v25;
          v28[0] = a2[4] + v26;
          FsRtlNotifyFilterReportChangeLiteEx(i + 712, i + 696, v28, a6, a4, a5, a7, a8, 0, &v33);
          result = NtfsGetAnyParentScb(i);
        }
      }
    }
  }
  return result;
}
