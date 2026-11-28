/*
 * XREFs of ?PrepareForAdd@CBackgroundSingleton@Personalization@SystemSettings@@UEAAJXZ @ 0x180196BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?GetFolderAtIndex@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJIPEAPEAVCSlideshowFolder@23@@Z @ 0x180198940 (-GetFolderAtIndex@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJIPEAPEAVCSlideshow.c)
 */

__int64 __fastcall SystemSettings::Personalization::CBackgroundSingleton::PrepareForAdd(
        SystemSettings::Personalization::CBackgroundSingleton *this,
        unsigned int a2)
{
  int FolderAtIndex; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct SystemSettings::Personalization::CSlideshowFolder *v7; // [rsp+30h] [rbp+8h] BYREF

  FolderAtIndex = SystemSettings::Personalization::CSlideshowFolderHelper::GetFolderAtIndex(
                    (SystemSettings::Personalization::CBackgroundSingleton *)((char *)this + 8),
                    a2,
                    &v7);
  if ( FolderAtIndex < 0 )
  {
    v4 = 258LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
      (const char *)(unsigned int)FolderAtIndex);
    return (unsigned int)FolderAtIndex;
  }
  if ( v7 )
  {
    FolderAtIndex = (*(__int64 (__fastcall **)(SystemSettings::Personalization::CBackgroundSingleton *))(*(_QWORD *)this + 72LL))(this);
    if ( FolderAtIndex < 0 )
    {
      v4 = 261LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
