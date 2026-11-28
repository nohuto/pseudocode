/*
 * XREFs of ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x18004DC44
 * Callers:
 *     ?LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x18001C39C (-LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x18004D210 (-GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x18004D450 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     AppXLookupPerMachineValue @ 0x1800D2EC4 (AppXLookupPerMachineValue.c)
 * Callees:
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x18004DD08 (-GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x18004E980 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x18004EB58 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

int __fastcall Common::RegistryKey::GetStringValue(
        Common::RegistryKey *this,
        const unsigned __int16 *a2,
        unsigned __int64 a3,
        struct Common::StringBuffer *a4,
        LPDWORD a5)
{
  DWORD *lpType; // r15
  unsigned __int16 *v10; // rax
  unsigned int v11; // ebx
  int result; // eax
  int v13; // eax
  int v14; // ebx
  __int64 v15; // rdx
  int v16; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v18; // [rsp+68h] [rbp+20h] BYREF

  lpType = a5;
  while ( 1 )
  {
    v10 = (unsigned __int16 *)*((_QWORD *)a4 + 1);
    if ( v10 )
    {
      v11 = *((_DWORD *)a4 + 4);
      if ( !v11 )
        v11 = 1;
    }
    else
    {
      v11 = 0;
    }
    result = Common::RegistryKey::GetStringValue(this, a2, v11, &v18, v10, lpType);
    if ( !result && v18 <= v11 )
      break;
    if ( result != -2147024662 && (result || v18 <= v11) )
      return result;
    if ( v18 > a3 )
    {
      v15 = 574LL;
      goto LABEL_20;
    }
    v13 = Common::StringBuffer::SetCapacity(a4, v18);
    v14 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x23F,
        (unsigned int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
        (const char *)(unsigned int)v13,
        v16);
      return v14;
    }
  }
  if ( v18 <= a3 )
    return Common::StringBuffer::SetLength(a4, v18);
  v15 = 568LL;
LABEL_20:
  v14 = -2147016669;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (unsigned int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
    (const char *)0x80072023LL,
    v16);
  return v14;
}
