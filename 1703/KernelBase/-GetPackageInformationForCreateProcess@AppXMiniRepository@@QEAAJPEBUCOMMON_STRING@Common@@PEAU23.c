/*
 * XREFs of ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x18001C500
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800132B0 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     AppXGetPackageSid @ 0x1800208C0 (AppXGetPackageSid.c)
 *     AppXGetPackageCapabilities @ 0x180020A10 (AppXGetPackageCapabilities.c)
 * Callees:
 *     ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18001BEF4 (-OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     ?ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x18001C1A0 (-ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_A.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x18001D190 (-GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z.c)
 *     ?GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z @ 0x18001D520 (-GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x18001DB9C (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x18001DCF4 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?SetCapacity@ByteBuffer@Common@@QEAAJK@Z @ 0x18001DDE0 (-SetCapacity@ByteBuffer@Common@@QEAAJK@Z.c)
 *     ?SetLength@ByteBuffer@Common@@QEAAJK@Z @ 0x18001DE78 (-SetLength@ByteBuffer@Common@@QEAAJK@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800209E8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180020F30 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     RegQueryValueExW @ 0x18003AFF0 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078D04 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078DE4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C9AE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AppXMiniRepository::GetPackageInformationForCreateProcess(
        AppXMiniRepository *this,
        const unsigned __int16 **a2,
        struct Common::COMMON_STRING *a3,
        void **a4,
        unsigned int *a5,
        int *a6,
        struct _SID_AND_ATTRIBUTES **a7,
        unsigned int *a8)
{
  unsigned int v8; // r13d
  struct _SID_AND_ATTRIBUTES *v9; // rdi
  BYTE *v10; // r12
  unsigned int v11; // r15d
  int v12; // eax
  signed int v13; // esi
  int v14; // eax
  unsigned __int16 *v15; // r14
  unsigned int v16; // ebx
  signed int StringValue; // eax
  int UInt32Value; // eax
  unsigned int v19; // ebx
  LSTATUS Value; // eax
  bool v21; // zf
  int v22; // eax
  int v23; // ebx
  int v24; // eax
  ULONG v25; // ebx
  ULONG v26; // esi
  void *v27; // r15
  void *v28; // rbx
  AppXMiniRepository *v29; // rcx
  int v30; // eax
  struct Common::COMMON_STRING *v31; // rcx
  int *v32; // rcx
  int lpData; // [rsp+28h] [rbp-59h]
  int lpDataa; // [rsp+28h] [rbp-59h]
  int lpDatab; // [rsp+28h] [rbp-59h]
  int lpDatac; // [rsp+28h] [rbp-59h]
  unsigned int *v38; // [rsp+30h] [rbp-51h]
  HKEY hKey; // [rsp+38h] [rbp-49h] BYREF
  unsigned int v40; // [rsp+40h] [rbp-41h] BYREF
  int v41; // [rsp+44h] [rbp-3Dh] BYREF
  int v42; // [rsp+48h] [rbp-39h] BYREF
  struct _SID_AND_ATTRIBUTES *v43; // [rsp+50h] [rbp-31h] BYREF
  size_t Size; // [rsp+58h] [rbp-29h] BYREF
  PSID Sid; // [rsp+60h] [rbp-21h]
  unsigned int v46; // [rsp+68h] [rbp-19h]
  __int64 v47; // [rsp+70h] [rbp-11h] BYREF
  PVOID P; // [rsp+78h] [rbp-9h]
  __int64 v49; // [rsp+80h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+3Fh]
  void *cbData; // [rsp+D0h] [rbp+4Fh] BYREF
  struct Common::COMMON_STRING *v52; // [rsp+D8h] [rbp+57h]
  void **v53; // [rsp+E0h] [rbp+5Fh]

  v53 = a4;
  v52 = a3;
  v8 = 0;
  v9 = 0LL;
  v10 = 0LL;
  hKey = 0LL;
  v11 = 0;
  v43 = 0LL;
  Sid = 0LL;
  LODWORD(Size) = 0;
  v46 = 0;
  if ( !*(_DWORD *)a2 )
  {
    v13 = -2147024809;
    goto LABEL_45;
  }
  v12 = AppXMiniRepository::OpenPackageKey(this, a2, &hKey, &v41);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2DC,
      (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)v12,
      lpData);
    goto LABEL_45;
  }
  v14 = 0;
  v15 = 0LL;
  v47 = 0LL;
  P = 0LL;
  LODWORD(v49) = 0;
  while ( 1 )
  {
    if ( v15 )
    {
      v23 = v14 ? v14 - 1 : 0;
      v16 = v23 + 1;
    }
    else
    {
      v16 = 0;
    }
    StringValue = Common::RegistryKey::GetStringValue(
                    (Common::RegistryKey *)&hKey,
                    L"PackageRootFolder",
                    v16,
                    (unsigned int *)&cbData,
                    v15,
                    v38);
    v13 = StringValue;
    if ( !StringValue )
      break;
    if ( StringValue != -2147024662 )
      goto LABEL_11;
LABEL_29:
    if ( (unsigned int)cbData > 0x7FFF )
    {
      v13 = -2147016669;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1E6,
        (unsigned int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
        (const char *)0x80072023LL,
        lpDataa);
      goto LABEL_57;
    }
    v24 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)&v47, (unsigned int)cbData);
    v13 = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x1E7,
        (unsigned int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
        (const char *)(unsigned int)v24,
        lpDataa);
      goto LABEL_10;
    }
    v14 = v49;
    v15 = (unsigned __int16 *)P;
  }
  if ( (unsigned int)cbData > v16 )
    goto LABEL_29;
  if ( (unsigned int)cbData > 0x7FFF )
  {
    v13 = -2147016669;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E0,
      (unsigned int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
      (const char *)0x80072023LL,
      lpDataa);
    goto LABEL_57;
  }
  v13 = Common::StringBuffer::SetLength((Common::StringBuffer *)&v47, (unsigned int)cbData);
LABEL_10:
  v15 = (unsigned __int16 *)P;
LABEL_11:
  if ( v13 < 0 )
  {
LABEL_57:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2E0,
      (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)v13,
      lpDataa);
  }
  else
  {
    UInt32Value = Common::RegistryKey::GetUInt32Value((Common::RegistryKey *)&hKey, L"PackageStatus", &v40);
    v13 = UInt32Value;
    if ( UInt32Value >= 0 )
    {
      v8 = v40;
      goto LABEL_14;
    }
    if ( UInt32Value == -2147024894 )
    {
LABEL_14:
      v19 = (unsigned int)cbData;
      while ( 1 )
      {
        LODWORD(cbData) = v11;
        Value = RegQueryValueExW(hKey, L"PackageSid", 0LL, 0LL, v10, (LPDWORD)&cbData);
        v13 = Value;
        if ( Value > 0 )
          v13 = (unsigned __int16)Value | 0x80070000;
        if ( !v13 || v13 == 234 )
          v19 = (unsigned int)cbData;
        v21 = v13 == 0;
        if ( v13 > 0 )
        {
          v13 = (unsigned __int16)v13 | 0x80070000;
          v21 = v13 == 0;
        }
        if ( v21 )
        {
          if ( v19 <= v11 )
          {
            if ( v19 > 0x44 )
            {
LABEL_62:
              v13 = -2147016669;
            }
            else
            {
              v13 = Common::ByteBuffer::SetLength((Common::ByteBuffer *)&Size, v19);
LABEL_34:
              v10 = (BYTE *)Sid;
LABEL_35:
              if ( v13 >= 0 )
              {
                v25 = Size;
                if ( (unsigned int)Size >= 0xC && v25 >= RtlLengthSid(v10) && RtlValidSid(v10) )
                {
                  cbData = 0LL;
                  v26 = v25;
                  Common::GlobalHeap::Alloc(v25, &cbData);
                  v27 = cbData;
                  v28 = cbData;
                  if ( cbData )
                  {
                    memcpy_0(cbData, v10, v26);
                    v30 = AppXMiniRepository::ReadPackageCapabilities(
                            v29,
                            (struct Common::RegistryKey *)&hKey,
                            v41,
                            &v42,
                            &v43,
                            (unsigned int *)&cbData);
                    v13 = v30;
                    if ( v30 < 0 )
                    {
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        (void *)0x306,
                        (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
                        (const char *)(unsigned int)v30,
                        lpDatac);
                      v9 = v43;
                    }
                    else
                    {
                      v31 = v52;
                      v28 = 0LL;
                      *(_DWORD *)v52 = v47;
                      *((_QWORD *)v31 + 1) = v15;
                      v15 = 0LL;
                      v13 = 0;
                      *a8 = (unsigned int)cbData;
                      v32 = a6;
                      *v53 = v27;
                      *v32 = v42;
                      *a7 = v43;
                      *a5 = v8;
                    }
                  }
                  else
                  {
                    v13 = -2147024882;
                  }
                  Common::GlobalHeap::Free(v28);
                }
                else
                {
                  v13 = -2147023559;
                }
                break;
              }
            }
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x2F4,
              (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
              (const char *)(unsigned int)v13,
              lpDatab);
            break;
          }
        }
        else if ( v13 != -2147024662 )
        {
          goto LABEL_35;
        }
        if ( v19 > 0x44 )
          goto LABEL_62;
        v22 = Common::ByteBuffer::SetCapacity((Common::ByteBuffer *)&Size, v19);
        v13 = v22;
        if ( v22 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x288,
            (unsigned int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
            (const char *)(unsigned int)v22,
            lpDatab);
          goto LABEL_34;
        }
        v11 = v46;
        v10 = (BYTE *)Sid;
      }
    }
  }
  if ( v15 )
    Common::GlobalHeap::Free(v15);
LABEL_45:
  Common::GlobalHeap::Free(v10);
  Common::GlobalHeap::Free(v9);
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  return (unsigned int)v13;
}
