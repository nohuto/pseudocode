/*
 * XREFs of ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x18029A900
 * Callers:
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x1802994A8 (-DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18011E378 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?IsPropVariantString@@YAHAEBUtagPROPVARIANT@@@Z @ 0x180177218 (-IsPropVariantString@@YAHAEBUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x180266C1C (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     ?DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x1802996EC (-DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionEvaluator@@PEAH@Z @ 0x18029DEE4 (-_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionE.c)
 *     ?_GetNextTextBlock@CGrep@@AEAAJXZ @ 0x18029E78C (-_GetNextTextBlock@CGrep@@AEAAJXZ.c)
 *     ?_InitializeChunkBuffer@CGrep@@AEAAJXZ @ 0x18029E974 (-_InitializeChunkBuffer@CGrep@@AEAAJXZ.c)
 *     GetEvalStateEx @ 0x1802A13D8 (GetEvalStateEx.c)
 *     SetEvalStateEx @ 0x1802A424C (SetEvalStateEx.c)
 */

__int64 __fastcall CGrep::GrepText(
        CGrep *this,
        const struct tagSTAT_CHUNK *a2,
        struct CConditionEvaluator *a3,
        enum TRIBIT *a4)
{
  int v7; // ebx
  __int64 v8; // rsi
  _DWORD *v9; // rax
  int v10; // eax
  struct ICondition *v11; // rcx
  PCWSTR v12; // rax
  unsigned __int64 v13; // rcx
  int inited; // ebx
  int NextTextBlock; // eax
  int i; // esi
  _DWORD *v17; // rax
  int v18; // eax
  struct ICondition *Ptr; // r14
  CGrep *v20; // rcx
  void *v21; // rcx
  __int64 v22; // rax
  int v24; // [rsp+30h] [rbp-50h] BYREF
  int v25; // [rsp+34h] [rbp-4Ch] BYREF
  enum tagCONDITION_OPERATION v26; // [rsp+38h] [rbp-48h] BYREF
  PROPVARIANT propvarIn; // [rsp+40h] [rbp-40h] BYREF
  struct _tagpropertykey v28; // [rsp+58h] [rbp-28h] BYREF

  *(struct tagSTAT_CHUNK *)((char *)this + 72) = *a2;
  v7 = 0;
  v8 = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  while ( 1 )
  {
    v9 = (_DWORD *)*((_QWORD *)a3 + 11);
    v10 = v9 ? *v9 : 0;
    if ( v7 >= v10 )
      break;
    v11 = *(struct ICondition **)(v8 + *(_QWORD *)(*((_QWORD *)a3 + 11) + 8LL));
    memset(&propvarIn, 0, sizeof(propvarIn));
    if ( (int)SHGetComparisonInfo(v11, &v28, &v26, &propvarIn) >= 0 && IsPropVariantString(&propvarIn) )
    {
      v12 = PropVariantToStringWithDefault(&propvarIn, &pszPath);
      v13 = -1LL;
      do
        ++v13;
      while ( v12[v13] );
      if ( v13 > *((_QWORD *)this + 8) )
        *((_QWORD *)this + 8) = v13;
    }
    PropVariantClear(&propvarIn);
    ++v7;
    v8 += 8LL;
  }
  inited = CGrep::_InitializeChunkBuffer(this);
  while ( !*(_DWORD *)a4 && !inited )
  {
    NextTextBlock = CGrep::_GetNextTextBlock(this);
    inited = NextTextBlock;
    if ( NextTextBlock < 0 )
    {
      if ( NextTextBlock == -2147215615 )
        inited = 1;
    }
    else
    {
      inited = InitPropVariantFromString(*((const unsigned __int16 **)this + 31), &propvarIn);
      if ( inited >= 0 )
      {
        for ( i = 0; ; ++i )
        {
          v17 = (_DWORD *)*((_QWORD *)a3 + 11);
          v18 = v17 ? *v17 : 0;
          if ( i >= v18 || inited < 0 || *(_DWORD *)a4 )
            break;
          Ptr = (struct ICondition *)g_pfn_DPA_GetPtr(*((HDPA *)a3 + 11), i);
          inited = GetEvalStateEx(Ptr, L"ES", &v24);
          if ( inited >= 0 && !v24 )
          {
            inited = CGrep::_DoesTextPropertyMatchCondition(v20, Ptr, &propvarIn, a3, &v25);
            if ( inited >= 0 )
            {
              if ( v25 )
              {
                inited = GetEvalStateEx(Ptr, L"Negate", &v26);
                if ( inited >= 0 )
                {
                  inited = SetEvalStateEx(Ptr, L"ES", (unsigned int)(v26 != COP_NOTEQUAL) + 1);
                  if ( inited >= 0 )
                    inited = CConditionEvaluator::DoesItemMatchCondition(a3, a4);
                }
              }
            }
          }
        }
        PropVariantClear(&propvarIn);
      }
    }
  }
  v21 = (void *)*((_QWORD *)this + 21);
  if ( v21 )
  {
    LocalFree(v21);
    *((_QWORD *)this + 21) = 0LL;
    *((_QWORD *)this + 22) = 0LL;
  }
  v22 = *((_QWORD *)this + 18);
  if ( v22 )
  {
    *((_QWORD *)this + 22) = *((_QWORD *)this + 19);
    *((_QWORD *)this + 21) = v22;
    *((_QWORD *)this + 18) = 0LL;
    *((_QWORD *)this + 19) = 0LL;
    *((_QWORD *)this + 20) = 0LL;
  }
  if ( inited >= 0 )
    return 0;
  return (unsigned int)inited;
}
