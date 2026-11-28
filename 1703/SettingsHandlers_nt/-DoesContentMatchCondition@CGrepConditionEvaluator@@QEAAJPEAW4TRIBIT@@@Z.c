/*
 * XREFs of ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x18022BE68
 * Callers:
 *     ?GrepDoesItemMatchCondition@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@Z @ 0x18022D8E4 (-GrepDoesItemMatchCondition@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     IUnknown_Set_0 @ 0x18001C94E (IUnknown_Set_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     TemplateEventDescriptor @ 0x1800C57B0 (TemplateEventDescriptor.c)
 *     ??$SafeRelease@UIQueryContinue@@@@YAXPEAPEAUIQueryContinue@@@Z @ 0x1801D3BAC (--$SafeRelease@UIQueryContinue@@@@YAXPEAPEAUIQueryContinue@@@Z.c)
 *     ??0CGrep@@QEAA@PEAUIFilter@@PEAUIQueryContinue@@@Z @ 0x18022A710 (--0CGrep@@QEAA@PEAUIFilter@@PEAUIQueryContinue@@@Z.c)
 *     ?EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z @ 0x18022C1C0 (-EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z.c)
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x18022DA6C (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 *     ?_GetNextChunk@CGrepConditionEvaluator@@AEAAJXZ @ 0x180231944 (-_GetNextChunk@CGrepConditionEvaluator@@AEAAJXZ.c)
 *     ?_InitFilter@CGrepConditionEvaluator@@AEAAJXZ @ 0x180231CA4 (-_InitFilter@CGrepConditionEvaluator@@AEAAJXZ.c)
 *     GetEvalStateEx @ 0x180233FEC (GetEvalStateEx.c)
 *     DPA_GetPtr @ 0x180234D60 (DPA_GetPtr.c)
 */

__int64 __fastcall CGrepConditionEvaluator::DoesContentMatchCondition(CGrepConditionEvaluator *this, enum TRIBIT *a2)
{
  HRESULT inited; // ebx
  struct IQueryContinue *v5; // r8
  struct IFilter *v6; // rdx
  __int64 v7; // rcx
  int i; // esi
  _DWORD *v9; // rax
  struct ICondition *Ptr; // r14
  void *v11; // rcx
  int v13; // [rsp+20h] [rbp-E0h] BYREF
  int v14; // [rsp+24h] [rbp-DCh] BYREF
  void *ppv; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v16; // [rsp+70h] [rbp-90h] BYREF
  __int64 v17[33]; // [rsp+78h] [rbp-88h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
    TemplateEventDescriptor(
      Microsoft_Windows_Shell_CoreHandle,
      &ShellTraceId_Shell32_CGrepConditionEvaluator_DoesContentMatchCondition_Start);
  *(_DWORD *)a2 = 0;
  inited = CGrepConditionEvaluator::_InitFilter(this);
  if ( !inited )
  {
    inited = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
    if ( inited >= 0 )
    {
      IUnknown_Set_0((IUnknown **)this + 1, (IUnknown *)ppv);
      v5 = (struct IQueryContinue *)*((_QWORD *)this + 23);
      v6 = (struct IFilter *)*((_QWORD *)this + 13);
      v13 = 0;
      CGrep::CGrep((CGrep *)&v16, v6, v5);
LABEL_25:
      if ( !inited )
      {
        while ( v13 != 1 )
        {
          v7 = *((_QWORD *)this + 23);
          if ( v7 )
            inited = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7);
          if ( inited )
            break;
          inited = CGrepConditionEvaluator::_GetNextChunk(this);
          if ( inited )
            break;
          if ( (_mm_cvtsi128_si32(_mm_srli_si128(*((__m128i *)this + 7), 8)) & 1) != 0 )
          {
            inited = CGrep::GrepText(
                       (CGrep *)&v16,
                       (const struct tagSTAT_CHUNK *)((char *)this + 112),
                       this,
                       (enum TRIBIT *)&v13);
            goto LABEL_25;
          }
          if ( (_mm_cvtsi128_si32(_mm_srli_si128(*((__m128i *)this + 7), 8)) & 2) != 0 )
          {
            for ( i = 0; ; ++i )
            {
              v9 = (_DWORD *)*((_QWORD *)this + 10);
              if ( v9 )
                LODWORD(v9) = *v9;
              if ( i >= (int)v9 || inited < 0 || v13 == 1 )
                break;
              Ptr = (struct ICondition *)g_pfn_DPA_GetPtr(*((HDPA *)this + 10), i);
              inited = GetEvalStateEx(Ptr, L"ES", &v14);
              if ( inited >= 0 && !v14 )
                inited = CGrepConditionEvaluator::EvalValueChunk(this, Ptr, (enum TRIBIT *)&v13);
            }
            PropVariantClear(*((PROPVARIANT **)this + 25));
            CoTaskMemFree(*((LPVOID *)this + 25));
            *((_QWORD *)this + 25) = 0LL;
            goto LABEL_25;
          }
        }
      }
      v11 = ppv;
      *(_DWORD *)a2 = v13;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      SafeRelease<IQueryContinue>(v17);
      LocalFree((HLOCAL)v17[17]);
      LocalFree((HLOCAL)v17[20]);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
    TemplateEventDescriptor(
      Microsoft_Windows_Shell_CoreHandle,
      &ShellTraceId_Shell32_CGrepConditionEvaluator_DoesContentMatchCondition_Stop);
  return (unsigned int)inited;
}
