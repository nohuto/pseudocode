/*
 * XREFs of LfsVerifyLogSpaceAvail @ 0x1C00D7100
 * Callers:
 *     LfsWriteLogRecordIntoLogPage @ 0x1C00D6860 (LfsWriteLogRecordIntoLogPage.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall LfsVerifyLogSpaceAvail(__int64 a1, __int64 a2, int a3, int a4, char a5, _DWORD *a6)
{
  unsigned __int64 v8; // r10
  unsigned int v12; // ecx
  __int64 v13; // rdi
  _QWORD *v14; // r9
  _QWORD *v15; // r9
  int v16; // edx
  int v17; // edx
  unsigned int v18; // r8d
  unsigned int v19; // edx
  __int64 v20; // rdi
  __int64 v21; // rbp
  unsigned __int64 v22; // r11
  __int64 v23; // rcx
  int v26; // r8d
  int v27; // edx
  unsigned int v28; // eax
  unsigned int v29; // ecx
  unsigned int i; // eax
  __int64 v31; // rax
  __int64 v32; // [rsp+50h] [rbp+8h]
  signed __int64 v33; // [rsp+78h] [rbp+30h]

  v8 = 0LL;
  v12 = 0;
  v13 = *(_QWORD *)(a1 + 400);
  v14 = (_QWORD *)(a1 + 144);
  *a6 = 0;
  if ( (_QWORD *)*v14 == v14 )
  {
    if ( (*(_DWORD *)(a1 + 428) & 0x10) == 0 )
      goto LABEL_6;
    v16 = *(_DWORD *)(a1 + 72);
  }
  else
  {
    v15 = (_QWORD *)*v14;
    if ( (*((_DWORD *)v15 + 21) & 0xC) == 0 )
      goto LABEL_6;
    v16 = *((_DWORD *)v15 + 10);
  }
  v17 = *(_DWORD *)(a1 + 44) & v16;
  if ( v17 )
  {
    v12 = *(_DWORD *)(a1 + 40) - v17;
    v13 += v12;
  }
LABEL_6:
  v18 = *(unsigned __int16 *)(a1 + 96);
  v19 = v18 + a3;
  if ( (*(_DWORD *)(a1 + 428) & 8) != 0 )
  {
    if ( v12 && v19 < v12 && v12 - v19 < v18 )
      v19 = v12;
    goto LABEL_11;
  }
  if ( !v12 )
    goto LABEL_37;
  if ( v12 != *(_QWORD *)(a1 + 88) && v19 > v12 )
  {
    v19 += v12;
LABEL_37:
    v28 = 0;
    goto LABEL_38;
  }
  v28 = *(_DWORD *)(a1 + 88) - v12;
LABEL_38:
  if ( a5 )
  {
    v29 = *(_DWORD *)(a1 + 88);
    for ( i = a3 + v18 + v28; i > v29; i -= v29 )
      ;
    v19 += v29 - i;
  }
LABEL_11:
  if ( a4 )
  {
    if ( (*(_DWORD *)(a1 + 428) & 8) == 0 )
      a4 *= 2;
    if ( a4 < 0 )
      v18 = -v18;
    a4 += 2 * v18;
  }
  v20 = v13 - *(_QWORD *)(a1 + 384);
  v21 = (int)(v19 + a4);
  if ( qword_1C0073318 )
  {
    v22 = *(_QWORD *)(a1 + 344);
    if ( (signed __int64)v22 < *(_QWORD *)(a1 + 352) )
    {
      v26 = *(_DWORD *)(a1 + 120);
      v27 = *(_DWORD *)(a1 + 48);
      v32 = *(_QWORD *)(a1 + 264) << v26 >> ((unsigned __int8)v26 - 3);
      LODWORD(v32) = v27 & v32;
      v33 = v22 << v26 >> ((unsigned __int8)v26 - 3);
      LODWORD(v33) = v27 & v33;
      if ( v33 == v32 )
      {
        if ( *(_QWORD *)(a1 + 264) >> *(_DWORD *)(a1 + 124) != v22 >> *(_DWORD *)(a1 + 124) )
          v8 = *(_QWORD *)(a1 + 376);
      }
      else if ( v33 >= v32 )
      {
        v8 = v32 + *(_QWORD *)(a1 + 376) - v33;
      }
      else
      {
        v8 = v32 - v33;
      }
      if ( (__int64)(v20 - *(unsigned int *)(a1 + 408) * (v8 >> *(_DWORD *)(a1 + 52))) <= 0 )
      {
        if ( (int)qword_1C0073318(*(_QWORD *)(a1 + 24)) < 0 )
          ++*(_DWORD *)(a1 + 364);
        v31 = *(_QWORD *)(a1 + 352);
        ++*(_DWORD *)(a1 + 360);
        *(_QWORD *)(a1 + 344) = v31;
      }
    }
  }
  if ( v21 > v20 )
  {
    *a6 = -1073741432;
    return 0LL;
  }
  else
  {
    *(_QWORD *)(a1 + 384) += a4;
    *(_QWORD *)(a2 + 40) += a4;
    v23 = 100 * (v20 - v21);
    if ( *(_QWORD *)(a1 + 368) == 65923200LL )
      return (unsigned int)(v23 / 65923200);
    else
      return (unsigned int)(v23 / *(_QWORD *)(a1 + 368));
  }
}
