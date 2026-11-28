/*
 * XREFs of ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x180036FB8
 * Callers:
 *     AppXGetPackageSid @ 0x1800362D0 (AppXGetPackageSid.c)
 *     AppXGetPackageCapabilities @ 0x1800363C0 (AppXGetPackageCapabilities.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180038E2C (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 * Callees:
 *     RegCloseKey @ 0x180020C00 (RegCloseKey.c)
 *     ?GetValue@RegistryKey@Common@@QEAAJPEBG_KAEAVByteBuffer@2@PEAK@Z @ 0x1800230FC (-GetValue@RegistryKey@Common@@QEAAJPEBG_KAEAVByteBuffer@2@PEAK@Z.c)
 *     ?GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z @ 0x180023208 (-GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x18002324C (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 *     ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x180036B1C (-OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     ?ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x180036CE4 (-ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_A.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800374D4 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18003774C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180037A08 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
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
  int StringValue; // r14d
  LSTATUS UInt32Value; // eax
  unsigned int v15; // r12d
  int Value; // eax
  ULONG v17; // r14d
  ULONG v18; // edi
  size_t v19; // r8
  AppXMiniRepository *v20; // rcx
  unsigned int *v21; // rcx
  void *v22; // rax
  HKEY hKey; // [rsp+30h] [rbp-59h] BYREF
  void *v25; // [rsp+38h] [rbp-51h] BYREF
  int v26; // [rsp+40h] [rbp-49h] BYREF
  struct _SID_AND_ATTRIBUTES *v27; // [rsp+48h] [rbp-41h] BYREF
  unsigned int v28; // [rsp+50h] [rbp-39h] BYREF
  int v29; // [rsp+58h] [rbp-31h] BYREF
  __int64 v30; // [rsp+60h] [rbp-29h]
  int v31; // [rsp+68h] [rbp-21h]
  size_t Size; // [rsp+70h] [rbp-19h] BYREF
  PSID Sid; // [rsp+78h] [rbp-11h]
  int v34; // [rsp+80h] [rbp-9h]
  unsigned int v35; // [rsp+D8h] [rbp+4Fh] BYREF
  void **v36; // [rsp+E8h] [rbp+5Fh]

  v36 = a4;
  v8 = 0LL;
  v10 = 0LL;
  hKey = 0LL;
  v11 = 0LL;
  v25 = 0LL;
  v12 = 0LL;
  v27 = 0LL;
  Sid = 0LL;
  LODWORD(Size) = 0;
  v34 = 0;
  if ( *(_DWORD *)a2 )
  {
    StringValue = AppXMiniRepository::OpenPackageKey(this, a2, &hKey, &v26);
    if ( StringValue < 0 )
    {
LABEL_15:
      v8 = hKey;
      goto LABEL_16;
    }
    v30 = 0LL;
    v29 = 0;
    v31 = 0;
    StringValue = Common::RegistryKey::GetStringValue(
                    (Common::RegistryKey *)&hKey,
                    L"PackageRootFolder",
                    0x7FFFuLL,
                    (struct Common::StringBuffer *)&v29);
    if ( StringValue >= 0 )
    {
      UInt32Value = Common::RegistryKey::GetUInt32Value(&hKey, L"PackageStatus", (BYTE *)&v35);
      StringValue = UInt32Value;
      if ( UInt32Value >= 0 )
      {
        v15 = v35;
LABEL_7:
        Value = Common::RegistryKey::GetValue(&hKey, L"PackageSid", 0x44uLL, (struct Common::ByteBuffer *)&Size);
        v12 = Sid;
        StringValue = Value;
        if ( Value >= 0 )
        {
          v17 = Size;
          if ( (unsigned int)Size >= 0xC && v17 >= RtlLengthSid(Sid) && RtlValidSid(v12) )
          {
            v18 = v17;
            StringValue = Common::GlobalHeap::Alloc(v17, &v25);
            if ( StringValue < 0 )
            {
              v10 = v25;
            }
            else
            {
              v19 = v18;
              v10 = v25;
              memcpy_0(v25, v12, v19);
              StringValue = AppXMiniRepository::ReadPackageCapabilities(v20, &hKey, v26, (int *)&v25, &v27, &v28);
              if ( StringValue < 0 )
              {
                v11 = v27;
              }
              else
              {
                StringValue = 0;
                v21 = a8;
                *(_DWORD *)a3 = v29;
                *((_QWORD *)a3 + 1) = v30;
                *v21 = v28;
                v22 = v10;
                v10 = 0LL;
                v30 = 0LL;
                v29 = 0;
                v31 = 0;
                *v36 = v22;
                *a6 = (int)v25;
                *a7 = v27;
                *a5 = v15;
              }
            }
          }
          else
          {
            StringValue = -2147023559;
          }
        }
        goto LABEL_14;
      }
      if ( UInt32Value == -2147024894 )
      {
        v15 = 0;
        goto LABEL_7;
      }
    }
LABEL_14:
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v29);
    goto LABEL_15;
  }
  StringValue = -2147024809;
LABEL_16:
  Common::GlobalHeap::Free(v12);
  Common::GlobalHeap::Free(v11);
  Common::GlobalHeap::Free(v10);
  if ( (unsigned __int64)v8 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v8);
  return (unsigned int)StringValue;
}
