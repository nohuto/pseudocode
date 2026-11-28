/*
 * XREFs of ?GetShortName@CETWTriggerInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180025E00
 * Callers:
 *     ?ReportIncomingTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z @ 0x180026E90 (-ReportIncomingTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z.c)
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180040BB0 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV-$basic_string@GU-$char_trait.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z @ 0x180046310 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K@Z.c)
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x180046370 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0@Z @ 0x1800468A8 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180047140 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??3@YAXPEAX@Z @ 0x180078D50 (--3@YAXPEAX@Z.c)
 *     memcpy_0 @ 0x180088E58 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::CETWTriggerInst::GetShortName(_QWORD *a1, _QWORD *a2)
{
  unsigned __int64 v4; // rbp
  unsigned __int64 v5; // rbx
  __int64 v6; // rax
  _QWORD *v7; // r14
  char v8; // si
  void *v9; // rcx
  _QWORD *v10; // rax
  char v11; // si
  void *v12; // rcx
  __int64 FullyQualifiedName; // rax
  _WORD *v15; // rax
  unsigned __int64 v16; // rax
  char *v17; // rcx
  void *Block; // [rsp+38h] [rbp-70h] BYREF
  unsigned __int64 v19; // [rsp+50h] [rbp-58h]
  _BYTE v20[32]; // [rsp+58h] [rbp-50h] BYREF

  v4 = a1[69] + 1LL;
  v5 = -1LL;
  if ( v4 > *(_QWORD *)((*(__int64 (__fastcall **)(_QWORD *))(*a1 + 176LL))(a1) + 24) )
  {
    FullyQualifiedName = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a1);
    v7 = (_QWORD *)std::wstring::wstring(v20, FullyQualifiedName);
    v8 = 2;
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD *))(*a1 + 176LL))(a1);
    v7 = (_QWORD *)std::wstring::substr(v6 + 8, &Block, v4, -1LL);
    v8 = 1;
  }
  a2[2] = 0LL;
  a2[3] = 7LL;
  *(_WORD *)a2 = 0;
  if ( v7[2] != -1LL )
    v5 = v7[2];
  if ( a2 == v7 )
  {
    std::wstring::erase(a2, v5);
    std::wstring::erase(a2, 0LL, 0LL);
  }
  else if ( v5 )
  {
    if ( a2[3] < v5 )
      std::wstring::_Copy(a2);
    if ( v7[3] >= 8uLL )
      v7 = (_QWORD *)*v7;
    if ( a2[3] < 8uLL )
      v9 = a2;
    else
      v9 = (void *)*a2;
    memcpy_0(v9, v7, 2 * v5);
    a2[2] = v5;
    if ( a2[3] < 8uLL )
      v10 = a2;
    else
      v10 = (_QWORD *)*a2;
    *((_WORD *)v10 + v5) = 0;
  }
  else
  {
    a2[2] = 0LL;
    if ( a2[3] < 8uLL )
      v15 = a2;
    else
      v15 = (_WORD *)*a2;
    *v15 = 0;
  }
  v11 = v8 | 4;
  if ( (v11 & 2) != 0 )
  {
    v11 &= ~2u;
    std::wstring::_Tidy_deallocate_only(v20);
  }
  if ( (v11 & 1) != 0 && v19 >= 8 )
  {
    v12 = Block;
    if ( v19 + 1 > 0x7FFFFFFFFFFFFFFFLL )
    {
      _o__invalid_parameter_noinfo_noreturn(Block);
      JUMPOUT(0x180025FA4LL);
    }
    if ( 2 * (v19 + 1) >= 0x1000 )
    {
      if ( ((unsigned __int8)Block & 0x1F) != 0 )
      {
        _o__invalid_parameter_noinfo_noreturn(Block);
        JUMPOUT(0x1800A4FDDLL);
      }
      v16 = *((_QWORD *)Block - 1);
      if ( v16 >= (unsigned __int64)Block )
      {
        _o__invalid_parameter_noinfo_noreturn(Block);
        JUMPOUT(0x1800A4FEDLL);
      }
      v17 = (char *)Block - v16;
      if ( (char *)Block - v16 < (char *)8 )
      {
        _o__invalid_parameter_noinfo_noreturn(v17);
        JUMPOUT(0x1800A4FFDLL);
      }
      if ( (unsigned __int64)v17 > 0x27 )
      {
        _o__invalid_parameter_noinfo_noreturn(v17);
        JUMPOUT(0x1800A500ALL);
      }
      v12 = (void *)*((_QWORD *)Block - 1);
    }
    operator delete(v12);
  }
  return a2;
}
