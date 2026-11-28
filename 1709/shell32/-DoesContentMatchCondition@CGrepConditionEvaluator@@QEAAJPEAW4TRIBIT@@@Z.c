/*
 * XREFs of ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x1801E2530
 * Callers:
 *     ?GrepDoesItemMatchCondition@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@Z @ 0x1801E37A0 (-GrepDoesItemMatchCondition@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800249FC (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??0CGrep@@QEAA@PEAUIFilter@@PEAUIQueryContinue@@@Z @ 0x1801E1A4C (--0CGrep@@QEAA@PEAUIFilter@@PEAUIQueryContinue@@@Z.c)
 *     ?EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z @ 0x1801E27EC (-EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z.c)
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x1801E3918 (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 *     ?_GetNextChunk@CGrepConditionEvaluator@@AEAAJXZ @ 0x1801E7C74 (-_GetNextChunk@CGrepConditionEvaluator@@AEAAJXZ.c)
 *     ?_InitFilter@CGrepConditionEvaluator@@AEAAJXZ @ 0x1801E7DDC (-_InitFilter@CGrepConditionEvaluator@@AEAAJXZ.c)
 *     GetEvalStateEx @ 0x1801EAA88 (GetEvalStateEx.c)
 */

__int64 __fastcall CGrepConditionEvaluator::DoesContentMatchCondition(CGrepConditionEvaluator *this, enum TRIBIT *a2)
{
  __int64 v4; // rcx
  HRESULT inited; // ebx
  struct IQueryContinue *v6; // r8
  struct IFilter *v7; // rdx
  __int64 v8; // rcx
  int i; // esi
  _DWORD *v10; // rax
  struct ICondition *Ptr; // r14
  void *v12; // rcx
  _DWORD v14[20]; // [rsp+20h] [rbp-E0h] BYREF
  void *ppv; // [rsp+70h] [rbp-90h] BYREF
  int v16; // [rsp+78h] [rbp-88h] BYREF
  __int64 v17; // [rsp+80h] [rbp-80h] BYREF
  __int64 v18[33]; // [rsp+88h] [rbp-78h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
    McTemplateU0((__int64)this, (__int64)&ShellTraceId_Shell32_CGrepConditionEvaluator_DoesContentMatchCondition_Start);
  *(_DWORD *)a2 = 0;
  inited = CGrepConditionEvaluator::_InitFilter(this);
  if ( !inited )
  {
    inited = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
    if ( inited >= 0 )
    {
      IUnknown_Set((IUnknown **)this + 1, (IUnknown *)ppv);
      v6 = (struct IQueryContinue *)*((_QWORD *)this + 23);
      v7 = (struct IFilter *)*((_QWORD *)this + 13);
      v16 = 0;
      CGrep::CGrep((CGrep *)&v17, v7, v6);
LABEL_25:
      if ( !inited )
      {
        while ( v16 != 1 )
        {
          v8 = *((_QWORD *)this + 23);
          if ( v8 )
            inited = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 24LL))(v8);
          if ( inited )
            break;
          inited = CGrepConditionEvaluator::_GetNextChunk(this);
          if ( inited )
            break;
          if ( (_mm_cvtsi128_si32(_mm_srli_si128(*((__m128i *)this + 7), 8)) & 1) != 0 )
          {
            inited = CGrep::GrepText(
                       (CGrep *)&v17,
                       (const struct tagSTAT_CHUNK *)((char *)this + 112),
                       this,
                       (enum TRIBIT *)&v16);
            goto LABEL_25;
          }
          if ( (_mm_cvtsi128_si32(_mm_srli_si128(*((__m128i *)this + 7), 8)) & 2) != 0 )
          {
            for ( i = 0; ; ++i )
            {
              v10 = (_DWORD *)*((_QWORD *)this + 10);
              if ( v10 )
                LODWORD(v10) = *v10;
              if ( i >= (int)v10 || inited < 0 || v16 == 1 )
                break;
              Ptr = (struct ICondition *)g_pfn_DPA_GetPtr(*((HDPA *)this + 10), i);
              inited = GetEvalStateEx(Ptr, L"ES", v14);
              if ( inited >= 0 && !v14[0] )
                inited = CGrepConditionEvaluator::EvalValueChunk(this, Ptr, (enum TRIBIT *)&v16);
            }
            PropVariantClear(*((PROPVARIANT **)this + 25));
            CoTaskMemFree(*((LPVOID *)this + 25));
            *((_QWORD *)this + 25) = 0LL;
            goto LABEL_25;
          }
        }
      }
      v12 = ppv;
      *(_DWORD *)a2 = v16;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      SafeRelease<IUpdatableItemSet>(v18);
      LocalFree((HLOCAL)v18[17]);
      LocalFree((HLOCAL)v18[20]);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
    McTemplateU0(v4, (__int64)&ShellTraceId_Shell32_CGrepConditionEvaluator_DoesContentMatchCondition_Stop);
  return (unsigned int)inited;
}
