/*
 * XREFs of ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVCAsimovSharedPartAState@23@@Z @ 0x18003ECA0
 * Callers:
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x18002D104 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITrigger@23@@Z @ 0x180040144 (-UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITrigger@23@@Z.c)
 * Callees:
 *     ?SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003D15C (-SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD_K@Z @ 0x18003ED64 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD_K@Z.c)
 *     ?Grow@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x18003F10C (-Grow@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x18003F184 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@@Z @ 0x1800597D0 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::Render(
        Microsoft::Diagnostics::IAsimovEvent *this,
        __int64 a2,
        struct Microsoft::Diagnostics::CAsimovSharedPartAState *a3)
{
  _QWORD v6[2]; // [rsp+30h] [rbp-50h] BYREF
  void **v7; // [rsp+40h] [rbp-40h] BYREF
  void *Block; // [rsp+48h] [rbp-38h] BYREF
  int v9; // [rsp+50h] [rbp-30h]
  int v10; // [rsp+54h] [rbp-2Ch]
  const char *v11; // [rsp+58h] [rbp-28h]
  __int64 v12; // [rsp+60h] [rbp-20h]
  int v13; // [rsp+68h] [rbp-18h]
  char v14; // [rsp+70h] [rbp-10h]

  Microsoft::Diagnostics::IAsimovEvent::AddRenderTimePartAFields(this, a3);
  Microsoft::Diagnostics::IAsimovEvent::SplicePartAIntoJsonRoot(this);
  Block = 0LL;
  v9 = 0;
  v10 = 0;
  v11 = "\r\n";
  v12 = 2LL;
  v13 = 2;
  v14 = 0;
  v7 = &JsonRendererEx::`vftable';
  JsonInternal::PodVector<char>::Grow(&Block, 2048LL);
  JsonRenderer::Render(&v7, v6, (char *)this + 8);
  std::string::string(a2, v6[0], v6[1]);
  free(Block);
  return a2;
}
