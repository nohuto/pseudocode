/*
 * XREFs of ?RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@_N@Z @ 0x180138008
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180122794 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z @ 0x18012D404 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18003AFB8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x18003D47C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x1800719DC (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180081EC4 (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x1800A1E20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?BoundToOsPolicies@ITriggerInst@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180129EE4 (-BoundToOsPolicies@ITriggerInst@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     EtwGetTraitFromProviderTraits @ 0x1801388F0 (EtwGetTraitFromProviderTraits.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ETWTriggerInst::RecordIdentifyingEventHeaderProperties(
        Microsoft::Diagnostics::ETWTriggerInst *this,
        const struct _EVENT_RECORD *a2,
        const struct Performance::TdhTools::CEventInformation *a3,
        char a4)
{
  char *v7; // rdx
  __int64 v8; // rcx
  unsigned int v9; // r14d
  char v10; // si
  char *v11; // rbx
  const unsigned __int16 *v12; // r15
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  const unsigned __int16 *v14; // rdx
  unsigned __int64 v15; // r8
  _QWORD *v16; // rbx
  const unsigned __int16 *v17; // r15
  unsigned int v18; // ebx
  Microsoft::Diagnostics::WideStringStream *v19; // rax
  unsigned int v20; // ebx
  Microsoft::Diagnostics::WideStringStream *v21; // rax
  __int64 v22; // rdx
  unsigned __int16 i; // bx
  __int64 v24; // rcx
  __int64 *CachedGroupInfo; // rax
  __int64 *v26; // rax
  __int64 v27; // rdx
  const struct _GUID *v28; // rax
  bool v29; // zf
  char v30; // al
  const struct _GUID *v31; // rax
  USHORT Size; // [rsp+2Ch] [rbp-55h] BYREF
  PVOID Trait; // [rsp+30h] [rbp-51h] BYREF
  __int64 v35; // [rsp+38h] [rbp-49h] BYREF
  std::_Ref_count_base *v36; // [rsp+40h] [rbp-41h]
  __int64 v37; // [rsp+58h] [rbp-29h]
  __int64 v38; // [rsp+60h] [rbp-21h] BYREF
  std::_Ref_count_base *v39; // [rsp+68h] [rbp-19h]
  _BYTE v40[48]; // [rsp+70h] [rbp-11h] BYREF

  v37 = -2LL;
  v7 = (char *)this + 448;
  *((_OWORD *)this + 28) = *(_OWORD *)((char *)a2 + 24);
  *((_DWORD *)this + 116) = *((unsigned __int16 *)a2 + 20);
  *((_DWORD *)this + 117) = *((unsigned __int8 *)a2 + 42);
  v8 = *((_QWORD *)a2 + 6);
  *((_QWORD *)this + 59) = v8;
  *((_DWORD *)this + 130) = *((_DWORD *)a3 + 17) >> 4;
  v9 = *((_DWORD *)a3 + 17) >> 4;
  v10 = 0;
  if ( (v9 & 0x1000000) != 0 )
  {
    *((_BYTE *)this + 44) = 0;
  }
  else if ( (v9 & 0x800000) != 0 )
  {
    *((_BYTE *)this + 44) = 1;
  }
  if ( (v8 & 0x800000000000LL) != 0 )
    *((_BYTE *)this + 44) = 1;
  if ( (v9 & 0x400000) != 0 )
  {
    *((_BYTE *)this + 45) = 0;
  }
  else if ( (v9 & 0x40000) != 0 )
  {
    *((_BYTE *)this + 45) = 1;
  }
  else if ( (v9 & 0x200000) != 0 )
  {
    *((_BYTE *)this + 45) = 2;
  }
  if ( (v9 & 0x20000) != 0 )
    *((_BYTE *)this + 46) = 1;
  if ( (v9 & 0x2000000) != 0 )
    *((_BYTE *)this + 46) = 2;
  *((_BYTE *)this + 324) &= 0xFCu;
  *((_BYTE *)this + 324) |= (v9 >> 25) & 2 | ((v9 & 0x8000000) != 0);
  *((_BYTE *)this + 544) &= ~1u;
  *((_BYTE *)this + 544) |= (v9 & 0x100000) != 0;
  if ( *((_BYTE *)this + 481) == 1 )
  {
    v11 = std::wstring::wstring((char *)&v35, *(_WORD **)a3);
    v12 = (const unsigned __int16 *)((char *)this + 488);
    std::wstring::operator=((Microsoft::Diagnostics::ETWTriggerInst *)((char *)this + 488), (__int64)v11);
    std::wstring::_Tidy_deallocate((__int64)v11);
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v40);
    if ( *((_QWORD *)this + 64) >= 8uLL )
      v12 = *(const unsigned __int16 **)v12;
    Microsoft::Diagnostics::WideStringStream::AppendString(
      (Microsoft::Diagnostics::WideStringStream *)v40,
      v12,
      *((_QWORD *)this + 63));
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                 (Microsoft::Diagnostics::WideStringStream *)v40,
                 L".",
                 1uLL);
    v14 = (const unsigned __int16 *)*((_QWORD *)a3 + 2);
    v15 = -1LL;
    do
      ++v15;
    while ( v14[v15] );
    Microsoft::Diagnostics::WideStringStream::AppendString(appended, v14, v15);
    std::wstring::operator=((_OWORD *)this + 26, (__int64)v40);
  }
  else
  {
    v16 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(&v35, (__int64)v7, 0);
    v17 = (const unsigned __int16 *)((char *)this + 488);
    std::wstring::operator=((Microsoft::Diagnostics::ETWTriggerInst *)((char *)this + 488), (__int64)v16);
    std::wstring::_Tidy_deallocate((__int64)v16);
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v40);
    if ( *((_QWORD *)this + 64) >= 8uLL )
      v17 = *(const unsigned __int16 **)v17;
    Microsoft::Diagnostics::WideStringStream::AppendString(
      (Microsoft::Diagnostics::WideStringStream *)v40,
      v17,
      *((_QWORD *)this + 63));
    v18 = *((_DWORD *)this + 116);
    v19 = Microsoft::Diagnostics::WideStringStream::AppendString(
            (Microsoft::Diagnostics::WideStringStream *)v40,
            L".",
            1uLL);
    Microsoft::Diagnostics::WideStringStream::operator<<(v19, v18);
    v20 = *((_DWORD *)this + 117);
    v21 = Microsoft::Diagnostics::WideStringStream::AppendString(
            (Microsoft::Diagnostics::WideStringStream *)v40,
            L"_",
            1uLL);
    Microsoft::Diagnostics::WideStringStream::operator<<(v21, v20);
    std::wstring::operator=((_OWORD *)this + 26, (__int64)v40);
  }
  std::wstring::_Tidy_deallocate((__int64)v40);
  for ( i = 0; i < *((_WORD *)a2 + 42); ++i )
  {
    v24 = *((_QWORD *)a2 + 11) + 16LL * i;
    if ( *(_WORD *)(v24 + 2) == 12 )
    {
      Trait = 0LL;
      Size = 0;
      EtwGetTraitFromProviderTraits(*(PVOID *)(v24 + 8), v22, &Trait, &Size);
      if ( Trait )
      {
        if ( Size == 16 )
        {
          CachedGroupInfo = (__int64 *)Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo(
                                         (__int64)xmmword_18026EA80,
                                         &v35,
                                         (__int128 *)Trait);
          std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
            &v38,
            CachedGroupInfo);
          v27 = v26[1];
          v26[1] = *((_QWORD *)this + 67);
          *((_QWORD *)this + 67) = v27;
          v22 = *v26;
          *v26 = *((_QWORD *)this + 66);
          *((_QWORD *)this + 66) = v22;
          if ( v39 )
            std::_Ref_count_base::_Decref(v39);
          if ( v36 )
            std::_Ref_count_base::_Decref(v36);
        }
      }
    }
  }
  if ( (v9 & 0x80000) != 0 && (*((_QWORD *)this + 59) & 0x800000000000LL) != 0
    || (v28 = (const struct _GUID *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)this + 48LL))(this),
        v29 = !InlineIsEqualGUID(v28, &s_WindowsCoreTelemetryGroupId),
        v30 = 0,
        !v29) )
  {
    v30 = 2;
  }
  *((_BYTE *)this + 544) &= ~2u;
  *((_BYTE *)this + 544) |= v30;
  if ( a4
    || BYTE2(dword_18026EBA0)
    && (v31 = (const struct _GUID *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)this + 48LL))(this),
        InlineIsEqualGUID(v31, &s_sevilleGroupId)) )
  {
    v10 = 2;
  }
  else if ( !Microsoft::Diagnostics::ITriggerInst::BoundToOsPolicies(this) )
  {
    v10 = 1;
  }
  *((_BYTE *)this + 47) = v10;
}
