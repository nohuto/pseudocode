/*
 * XREFs of ??0CopyableHString@ExperienceManagerUtils@@QEAA@PEAUHSTRING__@@@Z @ 0x1800C9934
 * Callers:
 *     ?Launch@CSingleViewShellExperience@@QEAAJXZ @ 0x180111F30 (-Launch@CSingleViewShellExperience@@QEAAJXZ.c)
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800C9F38 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 */

ExperienceManagerUtils::CopyableHString *__fastcall ExperienceManagerUtils::CopyableHString::CopyableHString(
        ExperienceManagerUtils::CopyableHString *this,
        HSTRING a2)
{
  HSTRING v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 2) = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this, &v4);
  return this;
}
