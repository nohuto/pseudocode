/*
 * XREFs of ?PrepareForAdd@CBackgroundSingleton@Personalization@SystemSettings@@UEAAJXZ @ 0x1801A0CC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetFolderAtIndex@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJIPEAPEAVCSlideshowFolder@23@@Z @ 0x1801A2CA8 (-GetFolderAtIndex@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJIPEAPEAVCSlideshow.c)
 */

__int64 __fastcall SystemSettings::Personalization::CBackgroundSingleton::PrepareForAdd(
        SystemSettings::Personalization::CBackgroundSingleton *this,
        unsigned int a2)
{
  int FolderAtIndex; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct SystemSettings::Personalization::CSlideshowFolder *v8; // [rsp+30h] [rbp+8h] BYREF

  FolderAtIndex = SystemSettings::Personalization::CSlideshowFolderHelper::GetFolderAtIndex(
                    (SystemSettings::Personalization::CBackgroundSingleton *)((char *)this + 8),
                    a2,
                    &v8);
  v4 = FolderAtIndex;
  if ( FolderAtIndex < 0 )
  {
    v5 = 204LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
      (const char *)(unsigned int)FolderAtIndex);
    return v4;
  }
  if ( v8 )
  {
    FolderAtIndex = (*(__int64 (__fastcall **)(SystemSettings::Personalization::CBackgroundSingleton *))(*(_QWORD *)this + 72LL))(this);
    v4 = FolderAtIndex;
    if ( FolderAtIndex < 0 )
    {
      v5 = 207LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
