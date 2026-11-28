/*
 * XREFs of ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x180021068
 * Callers:
 *     ?LookupStringValue@AppContainerRegistration@@CAJQEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x18001F50C (-LookupStringValue@AppContainerRegistration@@CAJQEAXPEBGKPEAVStringBuffer@Common@@@Z.c)
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x180021FE8 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     AppXLookupPerMachineValue @ 0x1800BAF78 (AppXLookupPerMachineValue.c)
 *     ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x1800BD044 (-GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x18002111C (-GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x1800226DC (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x180022778 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 */

int __fastcall Common::RegistryKey::GetStringValue(
        Common::RegistryKey *this,
        const unsigned __int16 *a2,
        unsigned __int64 a3,
        struct Common::StringBuffer *a4)
{
  unsigned int v8; // ebx
  int result; // eax
  int v10; // eax
  int v11; // ebx
  int v12; // eax
  int v13; // ebx
  unsigned int *v14; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v16; // [rsp+68h] [rbp+20h] BYREF

  while ( 1 )
  {
    if ( *((_QWORD *)a4 + 1) )
    {
      v12 = *((_DWORD *)a4 + 4);
      v13 = v12 ? v12 - 1 : 0;
      v8 = v13 + 1;
    }
    else
    {
      v8 = 0;
    }
    result = Common::RegistryKey::GetStringValue(this, a2, v8, &v16, *((unsigned __int16 **)a4 + 1), v14);
    if ( !result && v16 <= v8 )
      break;
    if ( result != -2147024662 && (result || v16 <= v8) )
      return result;
    if ( v16 > a3 )
      return -2147016669;
    v10 = Common::StringBuffer::SetCapacity(a4, v16);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1F2,
        (__int64)"internal\\base\\inc\\appmodel\\common\\registrykey.inl",
        (const char *)(unsigned int)v10);
      return v11;
    }
  }
  if ( v16 <= a3 )
    return Common::StringBuffer::SetLength(a4, v16);
  return -2147016669;
}
