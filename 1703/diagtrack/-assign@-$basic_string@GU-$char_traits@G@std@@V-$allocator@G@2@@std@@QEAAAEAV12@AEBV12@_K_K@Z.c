/*
 * XREFs of ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z @ 0x180046240
 * Callers:
 *     ??$_Integral_to_string@G_K@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@_K@Z @ 0x180019100 (--$_Integral_to_string@G_K@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@0@_.c)
 *     ??$make_shared@VCETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@0@XZ @ 0x180028EC0 (--$make_shared@VCETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VCETWTriggerIn.c)
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18004660C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1800467D8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 * Callees:
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z @ 0x180046310 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K@Z.c)
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x180046370 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K@Z.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0@Z @ 0x1800468A8 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0@Z.c)
 *     memcpy_0 @ 0x180088E58 (memcpy_0.c)
 */

void **__fastcall std::wstring::assign(void **a1, void **a2, unsigned __int64 a3, void *a4)
{
  unsigned __int64 v4; // rax
  void *v5; // rdi
  void **v7; // rsi
  void **v8; // rbx
  void *v9; // rax
  bool v10; // cf
  void *v12; // rcx
  _WORD *v13; // rcx

  v4 = (unsigned __int64)a2[2];
  v5 = a4;
  v7 = a2;
  v8 = a1;
  if ( v4 < a3 )
  {
    std::_Xout_of_range("invalid string position");
    JUMPOUT(0x1800B6237LL);
  }
  v9 = (void *)(v4 - a3);
  if ( v9 < a4 )
    v5 = v9;
  if ( a1 == a2 )
  {
    std::wstring::erase(a1, (char *)v5 + a3);
    std::wstring::erase(v8, 0LL, a3);
  }
  else if ( v5 )
  {
    if ( a1[3] < v5 )
      std::wstring::_Copy(a1);
    if ( (unsigned __int64)v7[3] >= 8 )
      v7 = (void **)*v7;
    if ( (unsigned __int64)v8[3] < 8 )
      v12 = v8;
    else
      v12 = *v8;
    memcpy_0(v12, (char *)v7 + 2 * a3, 2LL * (_QWORD)v5);
    v10 = (unsigned __int64)v8[3] < 8;
    v8[2] = v5;
    if ( v10 )
      v13 = v8;
    else
      v13 = *v8;
    v13[(_QWORD)v5] = 0;
  }
  else
  {
    v10 = (unsigned __int64)a1[3] < 8;
    a1[2] = 0LL;
    if ( !v10 )
      a1 = (void **)*a1;
    *(_WORD *)a1 = 0;
  }
  return v8;
}
