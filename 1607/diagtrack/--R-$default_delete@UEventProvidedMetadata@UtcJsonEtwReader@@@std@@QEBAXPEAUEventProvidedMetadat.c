/*
 * XREFs of ??R?$default_delete@UEventProvidedMetadata@UtcJsonEtwReader@@@std@@QEBAXPEAUEventProvidedMetadata@UtcJsonEtwReader@@@Z @ 0x1800FD30C
 * Callers:
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@@Z @ 0x1800253C0 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@@Z.c)
 *     ??1UtcJsonEtwReader@@UEAA@XZ @ 0x1800FD0DC (--1UtcJsonEtwReader@@UEAA@XZ.c)
 *     ?UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEtwReader@@IPEBX@Z @ 0x180103214 (-UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEtwReader@@IPEBX@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1CAppIdKey@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001CF00 (--1CAppIdKey@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall std::default_delete<UtcJsonEtwReader::EventProvidedMetadata>::operator()(
        __int64 a1,
        Microsoft::Diagnostics::CAppIdKey *a2)
{
  __int64 v3; // rdx
  std::_Ref_count_base *v4; // rcx

  if ( a2 )
  {
    std::wstring::_Tidy((_QWORD *)a2 + 15, 1, 0LL);
    v4 = (std::_Ref_count_base *)*((_QWORD *)a2 + 14);
    if ( v4 )
      std::_Ref_count_base::_Decref(v4);
    Microsoft::Diagnostics::CAppIdKey::~CAppIdKey(a2, v3);
    operator delete(a2);
  }
}
