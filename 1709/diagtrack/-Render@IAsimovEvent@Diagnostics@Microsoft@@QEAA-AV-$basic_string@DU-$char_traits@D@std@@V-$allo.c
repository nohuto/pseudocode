/*
 * XREFs of ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVRingBufferEventStore@23@@Z @ 0x18004CD78
 * Callers:
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@@Z @ 0x18003BD98 (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x18003CC48 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD_K@Z @ 0x18003EDBC (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD_K@Z.c)
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@AEAVRingBufferEventStore@23@@Z @ 0x18004AE38 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23.c)
 *     ?SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ @ 0x18004CE4C (-SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Grow@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x180158494 (-Grow@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x180158664 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180159264 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::Render(
        Microsoft::Diagnostics::IAsimovEvent *this,
        __int64 a2,
        struct Microsoft::Diagnostics::AsimovSharedPartAState *a3,
        struct Microsoft::Diagnostics::RingBufferEventStore *a4)
{
  __int128 v7; // [rsp+28h] [rbp-58h] BYREF
  void **v8; // [rsp+40h] [rbp-40h] BYREF
  void *lpMem[2]; // [rsp+48h] [rbp-38h] BYREF
  char v10; // [rsp+58h] [rbp-28h]
  __int128 v11; // [rsp+60h] [rbp-20h]
  int v12; // [rsp+70h] [rbp-10h]
  char v13; // [rsp+78h] [rbp-8h]

  Microsoft::Diagnostics::IAsimovEvent::AddRenderTimePartAFields(this, a3, a4);
  Microsoft::Diagnostics::IAsimovEvent::SplicePartAIntoJsonRoot(this);
  *(_QWORD *)&v7 = "\r\n";
  *((_QWORD *)&v7 + 1) = 2LL;
  v8 = &JsonRenderer::`vftable';
  lpMem[0] = 0LL;
  lpMem[1] = 0LL;
  v10 = 0;
  v11 = v7;
  v12 = 2;
  v13 = 0;
  JsonInternal::PodVector<char>::Grow(lpMem, 2048LL);
  JsonRenderer::Render(&v8, &v7, (char *)this + 8);
  std::string::string(a2, (const void *)v7, *((size_t *)&v7 + 1));
  JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
  return a2;
}
