/*
 * XREFs of ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x180021FE8
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18000BBA4 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     AppXGetPackageSid @ 0x180020480 (AppXGetPackageSid.c)
 *     AppXGetPackageCapabilities @ 0x180020570 (AppXGetPackageCapabilities.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetValue@RegistryKey@Common@@QEAAJPEBG_KAEAVByteBuffer@2@PEAK@Z @ 0x180020F20 (-GetValue@RegistryKey@Common@@QEAAJPEBG_KAEAVByteBuffer@2@PEAK@Z.c)
 *     ?GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z @ 0x180021024 (-GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x180021068 (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 *     ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x180021B24 (-OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     ?ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x180021D1C (-ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_A.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800225B0 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x1800227D4 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180022884 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     RegCloseKey @ 0x18002E190 (RegCloseKey.c)
 *     memcpy_0 @ 0x18007D664 (memcpy_0.c)
 */

__int64 __fastcall AppXMiniRepository::GetPackageInformationForCreateProcess(
        HKEY *this,
        const unsigned __int16 **a2,
        struct Common::COMMON_STRING *a3,
        void **a4,
        unsigned int *a5,
        int *a6,
        struct _SID_AND_ATTRIBUTES **a7,
        unsigned int *a8)
{
  HKEY v8; // rbx
  void *v10; // rdi
  struct _SID_AND_ATTRIBUTES *v11; // rsi
  PSID v12; // r15
  int v13; // eax
  unsigned int v14; // r14d
  int StringValue; // eax
  LSTATUS UInt32Value; // eax
  unsigned int v17; // r12d
  int Value; // eax
  ULONG v19; // r14d
  ULONG v20; // edi
  int v21; // eax
  size_t v22; // r8
  AppXMiniRepository *v23; // rcx
  int v24; // eax
  unsigned int *v25; // rcx
  void *v26; // rax
  HKEY hKey; // [rsp+30h] [rbp-50h] BYREF
  void *v29; // [rsp+38h] [rbp-48h] BYREF
  int v30; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v31; // [rsp+44h] [rbp-3Ch] BYREF
  struct _SID_AND_ATTRIBUTES *v32; // [rsp+48h] [rbp-38h] BYREF
  int v33; // [rsp+50h] [rbp-30h] BYREF
  __int64 v34; // [rsp+58h] [rbp-28h]
  int v35; // [rsp+60h] [rbp-20h]
  size_t Size; // [rsp+68h] [rbp-18h] BYREF
  PSID Sid; // [rsp+70h] [rbp-10h]
  int v38; // [rsp+78h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]
  unsigned int v40; // [rsp+C8h] [rbp+48h] BYREF
  void **v41; // [rsp+D8h] [rbp+58h]

  v41 = a4;
  v8 = 0LL;
  v10 = 0LL;
  hKey = 0LL;
  v11 = 0LL;
  v29 = 0LL;
  v12 = 0LL;
  v32 = 0LL;
  Sid = 0LL;
  LODWORD(Size) = 0;
  v38 = 0;
  if ( *(_DWORD *)a2 )
  {
    v13 = AppXMiniRepository::OpenPackageKey(this, a2, &hKey, &v30);
    v14 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2F6,
        (__int64)"base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
        (const char *)(unsigned int)v13);
      goto LABEL_15;
    }
    v34 = 0LL;
    v33 = 0;
    v35 = 0;
    StringValue = Common::RegistryKey::GetStringValue(
                    (Common::RegistryKey *)&hKey,
                    L"PackageRootFolder",
                    0x7FFFuLL,
                    (struct Common::StringBuffer *)&v33);
    v14 = StringValue;
    if ( StringValue < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2FA,
        (__int64)"base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
        (const char *)(unsigned int)StringValue);
    }
    else
    {
      UInt32Value = Common::RegistryKey::GetUInt32Value(&hKey, L"PackageStatus", (BYTE *)&v40);
      v14 = UInt32Value;
      if ( UInt32Value >= 0 )
      {
        v17 = v40;
LABEL_7:
        Value = Common::RegistryKey::GetValue(&hKey, L"PackageSid", 0x44uLL, (struct Common::ByteBuffer *)&Size);
        v14 = Value;
        if ( Value < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x30E,
            (__int64)"base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
            (const char *)(unsigned int)Value);
          v12 = Sid;
        }
        else
        {
          v19 = Size;
          v12 = Sid;
          if ( (unsigned int)Size >= 0xC && v19 >= RtlLengthSid(Sid) && RtlValidSid(v12) )
          {
            v20 = v19;
            v21 = Common::GlobalHeap::Alloc(v19, &v29);
            v14 = v21;
            if ( v21 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x316,
                (__int64)"base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
                (const char *)(unsigned int)v21);
              v10 = v29;
            }
            else
            {
              v22 = v20;
              v10 = v29;
              memcpy_0(v29, v12, v22);
              v24 = AppXMiniRepository::ReadPackageCapabilities(v23, &hKey, v30, (int *)&v29, &v32, &v31);
              v14 = v24;
              if ( v24 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x31E,
                  (__int64)"base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
                  (const char *)(unsigned int)v24);
                v11 = v32;
              }
              else
              {
                v14 = 0;
                v25 = a8;
                *(_DWORD *)a3 = v33;
                *((_QWORD *)a3 + 1) = v34;
                *v25 = v31;
                v26 = v10;
                v10 = 0LL;
                v34 = 0LL;
                v33 = 0;
                v35 = 0;
                *v41 = v26;
                *a6 = (int)v29;
                *a7 = v32;
                *a5 = v17;
              }
            }
          }
          else
          {
            v14 = -2147023559;
          }
        }
        goto LABEL_14;
      }
      if ( UInt32Value == -2147024894 )
      {
        v17 = 0;
        goto LABEL_7;
      }
    }
LABEL_14:
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v33);
LABEL_15:
    v8 = hKey;
    goto LABEL_16;
  }
  v14 = -2147024809;
LABEL_16:
  Common::GlobalHeap::Free(v12);
  Common::GlobalHeap::Free(v11);
  Common::GlobalHeap::Free(v10);
  if ( (unsigned __int64)v8 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v8);
  return v14;
}
