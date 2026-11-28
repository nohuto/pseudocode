/*
 * XREFs of ?_Init@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@AEAAJIPEAUCONFIRM_CONFLICT_RESULT_INFO@@@Z @ 0x1803A3C18
 * Callers:
 *     ?CreateInstance@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@SAJIPEAUCONFIRM_CONFLICT_RESULT_INFO@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x1803A2978 (-CreateInstance@-$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18008EF94 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1800D0274 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?s_Duplicate@CConfirmConflictResultInfo@@CAJPEAUCONFIRM_CONFLICT_RESULT_INFO@@PEBU2@@Z @ 0x1803A4F04 (-s_Duplicate@CConfirmConflictResultInfo@@CAJPEAUCONFIRM_CONFLICT_RESULT_INFO@@PEBU2@@Z.c)
 */

__int64 __fastcall CStructArray<CConfirmConflictResultInfo,ISyncMgrConflictResolutionItems>::_Init(
        __int64 a1,
        unsigned int a2,
        __int64 a3)
{
  __int64 v3; // rdi
  __int64 result; // rax
  __int64 v7; // rax
  bool v8; // cf
  __int64 v9; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // rbp
  char *v12; // rcx
  char *v13; // rbx
  unsigned int v14; // ebp
  __int64 v15; // r14
  __int64 v16; // rbx
  struct CONFIRM_CONFLICT_RESULT_INFO v17; // xmm0

  v3 = a2;
  if ( !a2 )
    return 0LL;
  v7 = 16LL * a2;
  if ( !is_mul_ok(a2, 0x10uLL) )
    v7 = -1LL;
  v8 = __CFADD__(v7, 8LL);
  v9 = v7 + 8;
  if ( v8 )
    v9 = -1LL;
  v10 = operator new((DirectUI *)v9, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v10 )
  {
    v11 = v10 + 1;
    *v10 = v3;
    `vector constructor iterator'(
      (PiiSafeKnownFolder *)(v10 + 1),
      16LL,
      v3,
      CConfirmConflictResultInfo::CConfirmConflictResultInfo);
  }
  else
  {
    v11 = 0LL;
  }
  if ( !v11 )
    return 2147942414LL;
  *(_DWORD *)(a1 + 12) = v3;
  v12 = *(char **)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( v12 )
  {
    v13 = v12 - 8;
    `vector destructor iterator'(
      v12,
      16LL,
      *((_QWORD *)v12 - 1),
      (void (__fastcall *)(__int64))CConfirmConflictResultInfo::~CConfirmConflictResultInfo);
    CZeroInitNew::operator delete(v13);
  }
  *(_QWORD *)(a1 + 16) = v11;
  result = 0LL;
  v14 = 0;
  if ( (_DWORD)v3 )
  {
    v15 = 0LL;
    do
    {
      v16 = v15 + *(_QWORD *)(a1 + 16);
      v17 = *(struct CONFIRM_CONFLICT_RESULT_INFO *)v16;
      *(_QWORD *)v16 = 0LL;
      *(_QWORD *)(v16 + 8) = 0LL;
      CoTaskMemFree(v17.pszNewName);
      result = CConfirmConflictResultInfo::s_Duplicate(
                 (struct CONFIRM_CONFLICT_RESULT_INFO *)v16,
                 (const struct CONFIRM_CONFLICT_RESULT_INFO *)(a3 + 16LL * v14));
      if ( (int)result < 0 )
        break;
      ++v14;
      v15 += 16LL;
    }
    while ( v14 < (unsigned int)v3 );
  }
  return result;
}
