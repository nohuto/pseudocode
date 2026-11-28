/*
 * XREFs of ?ScheduleScaleFactorUpdate@ScaleFactorCache@@SAXXZ @ 0x1801A8074
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_1440ad00aecfc62cef9a027d69052829_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@@details@2@XU_Nil@2@U52@U52@U52@U52@U52@U52@@wistd@@UEAAXXZ @ 0x1801A8400 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_1440ad00aecfc62cef9a027d69052829_@@$0A@@wistd@@.c)
 * Callees:
 *     ??0ScaleFactorInfo@@QEAA@PEBG@Z @ 0x1800CB778 (--0ScaleFactorInfo@@QEAA@PEBG@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void ScaleFactorCache::ScheduleScaleFactorUpdate(void)
{
  HANDLE *v0; // rbx
  ScaleFactorInfo *v1; // rax
  const unsigned __int16 *v2; // rdx
  ScaleFactorInfo *v3; // rdi

  v0 = (HANDLE *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v0 )
  {
    v1 = (ScaleFactorInfo *)operator new(0x180uLL, (const struct std::nothrow_t *)&std::nothrow);
    v3 = v1;
    if ( v1 )
      ScaleFactorInfo::ScaleFactorInfo(v1, v2);
    else
      v3 = 0LL;
    *v0 = v3;
    if ( v3 )
    {
      if ( CreateTimerQueueTimer(
             v0 + 1,
             0LL,
             (WAITORTIMERCALLBACK)ScaleFactorCache::UpdateScaleFactorTimerCallback,
             v0,
             0x3E8u,
             0,
             8u) )
      {
        return;
      }
      operator delete(*v0);
    }
    operator delete(v0);
  }
}
