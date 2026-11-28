/*
 * XREFs of ?InsertAt@CCoArrayOfStrings@@QEAAJPEBG_K@Z @ 0x18017DAB8
 * Callers:
 *     ?SetInvokeVerbs@CDefFolderMenu@@UEAAJQEBQEBGI@Z @ 0x18017CE20 (-SetInvokeVerbs@CDefFolderMenu@@UEAAJQEBQEBGI@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PEAVElement@DirectUI@@@@@@QEAAJ_K0@Z @ 0x1800364DC (-_EnsureCapacity@-$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVEleme.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CCoArrayOfStrings::InsertAt(
        CCoArrayOfStrings *this,
        const unsigned __int16 *a2,
        unsigned __int64 a3)
{
  unsigned __int64 v4; // r9
  int v6; // edi
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // r14
  char *v9; // rbx
  unsigned __int64 v10; // r8
  bool v11; // sf
  char **v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-48h]
  char *v15; // [rsp+30h] [rbp-38h] BYREF

  v15 = 0LL;
  v4 = -1LL;
  do
    ++v4;
  while ( a2[v4] );
  v6 = _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, a2, v4, v14, &v15);
  if ( v6 < 0 )
  {
    v9 = v15;
    goto LABEL_15;
  }
  v7 = *((_QWORD *)this + 1);
  v6 = 0;
  if ( a3 < v7 )
    v8 = v7 + 1;
  else
    v8 = a3 + 1;
  v9 = v15;
  if ( v8 <= *((_QWORD *)this + 3)
    || (v6 = CTSimpleArray<DirectUI::Element *,4294967294,CTPolicyCoTaskMem<DirectUI::Element *>,CSimpleArrayStandardCompareHelper<DirectUI::Element *>,CSimpleArrayStandardMergeHelper<DirectUI::Element *>>::_EnsureCapacity(
               (__int64)this,
               v8),
        v6 >= 0) )
  {
    v10 = *((_QWORD *)this + 1);
    if ( a3 < v10 )
      memmove((void *)(*(_QWORD *)this + 8 * a3 + 8), (const void *)(*(_QWORD *)this + 8 * a3), 8 * (v10 - a3));
    *((_QWORD *)this + 1) = v8;
    v11 = v6 < 0;
    if ( v6 < 0 )
      goto LABEL_13;
    v12 = (char **)(*(_QWORD *)this + 8 * a3);
    if ( v12 )
      *v12 = v9;
  }
  v11 = v6 < 0;
LABEL_13:
  if ( !v11 )
    v9 = 0LL;
LABEL_15:
  CoTaskMemFree(v9);
  return (unsigned int)v6;
}
