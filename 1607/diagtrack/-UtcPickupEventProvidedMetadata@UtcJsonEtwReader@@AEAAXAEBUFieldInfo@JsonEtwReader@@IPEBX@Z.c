/*
 * XREFs of ?UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEtwReader@@IPEBX@Z @ 0x180103214
 * Callers:
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEtwReader@@IPEBX@Z @ 0x180024870 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEtwReader@@IPEBX@Z.c)
 * Callees:
 *     ?SetTarget@CDeviceTicket@Diagnostics@Microsoft@@QEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800079CC (-SetTarget@CDeviceTicket@Diagnostics@Microsoft@@QEAAXV-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 *     ?SetActionName@IAction@Diagnostics@Microsoft@@QEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001CEA8 (-SetActionName@IAction@Diagnostics@Microsoft@@QEAAXV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ?SetPackageRelativeName@CAppIdKey@Diagnostics@Microsoft@@QEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001CED4 (-SetPackageRelativeName@CAppIdKey@Diagnostics@Microsoft@@QEAAXV-$basic_string@GU-$char_traits@G@.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002DE1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18002E1AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?reset@?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x180046328 (-reset@-$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 *     memset @ 0x18005187C (memset.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG_K@Z @ 0x18007B908 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG_K@Z.c)
 *     ?substr@?$basic_string_view@GU?$char_traits@G@utl@@@utl@@QEBA?AV12@_K0@Z @ 0x18007BC54 (-substr@-$basic_string_view@GU-$char_traits@G@utl@@@utl@@QEBA-AV12@_K0@Z.c)
 *     ??R?$default_delete@UEventProvidedMetadata@UtcJsonEtwReader@@@std@@QEBAXPEAUEventProvidedMetadata@UtcJsonEtwReader@@@Z @ 0x1800FD30C (--R-$default_delete@UEventProvidedMetadata@UtcJsonEtwReader@@@std@@QEBAXPEAUEventProvidedMetadat.c)
 *     ??$?8GU?$char_traits@G@utl@@@utl@@YA_NAEBV?$basic_string_view@GU?$char_traits@G@utl@@@0@PEBG@Z @ 0x180102C5C (--$-8GU-$char_traits@G@utl@@@utl@@YA_NAEBV-$basic_string_view@GU-$char_traits@G@utl@@@0@PEBG@Z.c)
 */

void __fastcall UtcJsonEtwReader::UtcPickupEventProvidedMetadata(
        UtcJsonEtwReader *this,
        const struct JsonEtwReader::FieldInfo *a2,
        unsigned int a3,
        char *a4)
{
  unsigned __int64 v6; // r15
  unsigned __int64 v8; // rsi
  char *v9; // rbx
  __int64 v10; // rcx
  Microsoft::Diagnostics::CAppIdKey *v11; // rdx
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  char *v15[4]; // [rsp+20h] [rbp-58h] BYREF
  _QWORD Src[4]; // [rsp+40h] [rbp-38h] BYREF

  v6 = a3;
  v8 = *(_QWORD *)(*((_QWORD *)this + 5) + 64LL) + ((unsigned __int64)*((unsigned int *)a2 + 8) << 6);
  if ( !*((_QWORD *)this + 24) )
  {
    v15[0] = (char *)operator new(0x98uLL);
    v9 = v15[0];
    memset(v15[0], 0, 0x98uLL);
    *((_QWORD *)v15[0] + 3) = 7LL;
    *((_QWORD *)v9 + 2) = 0LL;
    *(_WORD *)v9 = 0;
    *((_QWORD *)v9 + 7) = 7LL;
    *((_QWORD *)v9 + 6) = 0LL;
    *((_WORD *)v9 + 16) = 0;
    *((_QWORD *)v9 + 11) = 7LL;
    *((_QWORD *)v9 + 10) = 0LL;
    *((_WORD *)v9 + 32) = 0;
    *((_QWORD *)v9 + 12) = 0LL;
    *((_QWORD *)v9 + 13) = 0LL;
    *((_QWORD *)v9 + 14) = 0LL;
    *((_QWORD *)v9 + 18) = 7LL;
    *((_QWORD *)v9 + 17) = 0LL;
    *((_WORD *)v9 + 60) = 0;
    v11 = (Microsoft::Diagnostics::CAppIdKey *)*((_QWORD *)this + 24);
    *((_QWORD *)this + 24) = v9;
    if ( v11 )
      std::default_delete<UtcJsonEtwReader::EventProvidedMetadata>::operator()(v10, v11);
  }
  utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>::substr(
    (__int64 *)a2 + 2,
    v15,
    0xCuLL,
    0xFFFFFFFFFFFFFFFFuLL);
  if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>(v15, (char *)L"ImageFileName") )
  {
    std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset((_QWORD *)(*((_QWORD *)this + 24) + 104LL));
    if ( *(_DWORD *)(v8 + 16) == 300 || *(_DWORD *)(v8 + 16) == 1 )
    {
      std::wstring::wstring((__int64)Src, a4, v6 >> 1);
      v12 = std::wstring::wstring(v15, Src);
      Microsoft::Diagnostics::CDeviceTicket::SetTarget(*((void **)this + 24), v12);
LABEL_26:
      std::wstring::_Tidy(Src, 1, 0LL);
    }
  }
  else if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>(v15, (char *)L"PackageName") )
  {
    std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset((_QWORD *)(*((_QWORD *)this + 24) + 104LL));
    if ( *(_DWORD *)(v8 + 16) == 300 || *(_DWORD *)(v8 + 16) == 1 )
    {
      std::wstring::wstring((__int64)Src, a4, v6 >> 1);
      v13 = std::wstring::wstring(v15, Src);
      Microsoft::Diagnostics::IAction::SetActionName(*((_QWORD *)this + 24), v13);
      goto LABEL_26;
    }
  }
  else if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>(v15, (char *)L"PRAID") )
  {
    std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset((_QWORD *)(*((_QWORD *)this + 24) + 104LL));
    if ( *(_DWORD *)(v8 + 16) == 300 || *(_DWORD *)(v8 + 16) == 1 )
    {
      std::wstring::wstring((__int64)Src, a4, v6 >> 1);
      v14 = std::wstring::wstring(v15, Src);
      Microsoft::Diagnostics::CAppIdKey::SetPackageRelativeName(*((_QWORD *)this + 24), v14);
      goto LABEL_26;
    }
  }
  else if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>(v15, (char *)L"ImageChecksum") )
  {
    std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset((_QWORD *)(*((_QWORD *)this + 24) + 104LL));
    if ( *(_DWORD *)(v8 + 16) == 8 )
      *(_DWORD *)(*((_QWORD *)this + 24) + 96LL) = *(_DWORD *)a4;
  }
  else if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>(v15, (char *)L"ImageTimeDateStamp") )
  {
    std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset((_QWORD *)(*((_QWORD *)this + 24) + 104LL));
    if ( *(_DWORD *)(v8 + 16) == 8 )
      *(_DWORD *)(*((_QWORD *)this + 24) + 100LL) = *(_DWORD *)a4;
  }
  else if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>(v15, (char *)L"Commandline")
         && (*(_DWORD *)(v8 + 16) == 300 || *(_DWORD *)(v8 + 16) == 1) )
  {
    std::wstring::wstring((__int64)Src, a4, v6 >> 1);
    std::wstring::operator=((_QWORD *)(*((_QWORD *)this + 24) + 120LL), Src);
    goto LABEL_26;
  }
}
