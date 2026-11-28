/*
 * XREFs of ?Grow@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x18003F10C
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVCAsimovSharedPartAState@23@@Z @ 0x18003ECA0 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x18003F1F0 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 *     ?RenderString@JsonRenderer@@AEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18003F6D0 (-RenderString@JsonRenderer@@AEAAXAEBV-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@Z.c)
 *     ?RenderCustom@JsonRendererEx@@MEAAXAEAV?$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z @ 0x18003F7F0 (-RenderCustom@JsonRendererEx@@MEAAXAEAV-$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z.c)
 *     ?push_back@?$PodVector@D@JsonInternal@@QEAAXAEBD@Z @ 0x18003F960 (-push_back@-$PodVector@D@JsonInternal@@QEAAXAEBD@Z.c)
 * Callees:
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x18003F150 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     _CxxThrowException_0 @ 0x18008A72C (_CxxThrowException_0.c)
 *     ??0bad_alloc@std@@QEAA@XZ @ 0x1800DB0C0 (--0bad_alloc@std@@QEAA@XZ.c)
 */

void *__fastcall JsonInternal::PodVector<char>::Grow(__int64 a1, unsigned int a2)
{
  unsigned int NewCapacity; // edi
  void *result; // rax
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(a2, a2);
  result = realloc(*(void **)a1, NewCapacity);
  if ( !result )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)pExceptionObject);
    throw (std::bad_alloc *)pExceptionObject;
  }
  *(_QWORD *)a1 = result;
  *(_DWORD *)(a1 + 12) = NewCapacity;
  return result;
}
