/*
 * XREFs of ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x1800BD044
 * Callers:
 *     AppXGetApplicationData @ 0x1800BAAD0 (AppXGetApplicationData.c)
 * Callees:
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x1800024E0 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x180021068 (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 *     ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x180021B24 (-OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x180022498 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800225B0 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x1800227D4 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180022884 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     RegCloseKey @ 0x18002E190 (RegCloseKey.c)
 *     ?GetMultiStringValue@RegistryKey@Common@@QEAAJPEBGPEAGPEAK@Z @ 0x1800BD404 (-GetMultiStringValue@RegistryKey@Common@@QEAAJPEBGPEAGPEAK@Z.c)
 */

__int64 __fastcall AppXMiniRepository::GetApplicationData(
        HKEY *this,
        const unsigned __int16 **a2,
        const unsigned __int16 **a3,
        struct Common::COMMON_STRING *a4,
        struct Common::COMMON_STRING *a5,
        struct Common::COMMON_STRING *a6,
        struct Common::COMMON_STRING *a7,
        unsigned __int16 **a8,
        unsigned int *a9)
{
  unsigned __int16 *v11; // rbx
  char v12; // r14
  int StringValue; // eax
  unsigned int MultiStringValue; // edi
  __int64 v15; // rdx
  const unsigned __int16 *v16; // rdx
  unsigned __int64 v17; // r9
  __int64 v18; // rax
  unsigned __int16 *v19; // rdi
  const unsigned __int16 *v20; // rdx
  struct Common::COMMON_STRING *v21; // rcx
  struct Common::COMMON_STRING *v22; // rcx
  struct Common::COMMON_STRING *v23; // rcx
  unsigned __int16 *v24; // rcx
  HKEY hKey; // [rsp+38h] [rbp-91h] BYREF
  HKEY v27; // [rsp+40h] [rbp-89h] BYREF
  unsigned __int16 *v28; // [rsp+48h] [rbp-81h] BYREF
  HKEY v29; // [rsp+50h] [rbp-79h] BYREF
  int v30; // [rsp+58h] [rbp-71h] BYREF
  __int64 v31; // [rsp+60h] [rbp-69h]
  int v32; // [rsp+68h] [rbp-61h]
  int v33; // [rsp+70h] [rbp-59h] BYREF
  __int64 v34; // [rsp+78h] [rbp-51h]
  int v35; // [rsp+80h] [rbp-49h]
  int v36; // [rsp+88h] [rbp-41h] BYREF
  __int64 v37; // [rsp+90h] [rbp-39h]
  int v38; // [rsp+98h] [rbp-31h]
  int v39; // [rsp+A0h] [rbp-29h] BYREF
  __int64 v40; // [rsp+A8h] [rbp-21h]
  int v41; // [rsp+B0h] [rbp-19h]
  int (**v42[4])(Common::StringBufferBuilder *__hidden, unsigned int); // [rsp+B8h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+37h]
  unsigned int v44; // [rsp+110h] [rbp+47h] BYREF

  v27 = 0LL;
  v29 = 0LL;
  v11 = 0LL;
  hKey = 0LL;
  v12 = 1;
  v44 = 0;
  v31 = 0LL;
  v30 = 0;
  v32 = 0;
  v40 = 0LL;
  v39 = 0;
  v41 = 0;
  v37 = 0LL;
  v36 = 0;
  v38 = 0;
  v34 = 0LL;
  v33 = 0;
  v35 = 0;
  if ( a2 && a3 )
  {
    StringValue = AppXMiniRepository::OpenPackageKey(this, a2, &v27, (int *)&v28);
    MultiStringValue = StringValue;
    if ( StringValue < 0 )
    {
      v15 = 970LL;
LABEL_23:
      v17 = (unsigned int)StringValue;
LABEL_24:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v15,
        (__int64)"base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
        (const char *)v17);
      goto LABEL_36;
    }
    StringValue = Common::RegistryKey::GetStringValue(
                    (Common::RegistryKey *)&v27,
                    L"PackageRootFolder",
                    0x7FFFuLL,
                    (struct Common::StringBuffer *)&v30);
    MultiStringValue = StringValue;
    if ( StringValue < 0 )
    {
      v15 = 973LL;
      goto LABEL_23;
    }
    StringValue = Common::RegistryKey::OpenSubKey(
                    &v27,
                    (const unsigned __int16 *)"A\x00p\x00p\x00l\x00i\x00c\x00a\x00t\x00i\x00o\x00n\x00s",
                    131097LL,
                    &v29);
    MultiStringValue = StringValue;
    if ( StringValue < 0 )
    {
      v15 = 976LL;
      goto LABEL_23;
    }
    StringValue = Common::RegistryKey::OpenSubKey(&v29, a3[1], 131097LL, &hKey);
    MultiStringValue = StringValue;
    if ( StringValue < 0 )
    {
      v15 = 977LL;
      goto LABEL_23;
    }
    StringValue = Common::RegistryKey::GetStringValue(
                    (Common::RegistryKey *)&hKey,
                    L"DisplayName",
                    0x104uLL,
                    (struct Common::StringBuffer *)&v39);
    MultiStringValue = StringValue;
    if ( StringValue < 0 )
    {
      v15 = 980LL;
      goto LABEL_23;
    }
    StringValue = Common::RegistryKey::GetStringValue(
                    (Common::RegistryKey *)&hKey,
                    L"DefaultStartPage",
                    0x7FFFuLL,
                    (struct Common::StringBuffer *)&v33);
    MultiStringValue = StringValue;
    if ( StringValue < 0 )
    {
      v15 = 981LL;
      goto LABEL_23;
    }
    StringValue = Common::RegistryKey::GetStringValue(
                    (Common::RegistryKey *)&hKey,
                    L"ApplicationLogo",
                    0x7FFFuLL,
                    (struct Common::StringBuffer *)&v36);
    MultiStringValue = StringValue;
    if ( StringValue < 0 )
    {
      v15 = 982LL;
      goto LABEL_23;
    }
    MultiStringValue = Common::RegistryKey::GetMultiStringValue((Common::RegistryKey *)&hKey, v16, 0LL, &v44);
    if ( (int)(MultiStringValue + 0x80000000) < 0 || MultiStringValue == -2147024662 )
    {
      v18 = 2LL * v44;
      v28 = 0LL;
      if ( !is_mul_ok(v44, 2uLL) )
        v18 = -1LL;
      Common::GlobalHeap::Alloc((ReservedForLocalUse *)v18, (void **)&v28);
      v19 = v28;
      if ( !v28 )
      {
        MultiStringValue = -2147024882;
        goto LABEL_36;
      }
      Common::GlobalHeap::Free(0LL);
      v11 = v19;
      StringValue = Common::RegistryKey::GetMultiStringValue((Common::RegistryKey *)&hKey, v20, v19, &v44);
      MultiStringValue = StringValue;
      if ( StringValue < 0 )
      {
        v15 = 990LL;
        goto LABEL_23;
      }
    }
    else
    {
      if ( MultiStringValue != -2147024894 )
      {
        v17 = MultiStringValue;
        v15 = 998LL;
        goto LABEL_24;
      }
      v12 = 0;
    }
    v42[1] = (int (**)(Common::StringBufferBuilder *__hidden, unsigned int))&v30;
    v42[0] = (int (**)(Common::StringBufferBuilder *__hidden, unsigned int))&Common::StringBufferBuilder::`vftable';
    v42[2] = (int (**)(Common::StringBufferBuilder *__hidden, unsigned int))&v30;
    StringValue = Common::StringBuilder::AppendChar(v42);
    MultiStringValue = StringValue;
    if ( StringValue < 0 )
    {
      v15 = 1002LL;
      goto LABEL_23;
    }
    v21 = a5;
    *(_DWORD *)a4 = v30;
    *((_QWORD *)a4 + 1) = v31;
    *(_DWORD *)v21 = v39;
    *((_QWORD *)v21 + 1) = v40;
    v22 = a6;
    v31 = 0LL;
    v30 = 0;
    *(_DWORD *)a6 = v36;
    *((_QWORD *)v22 + 1) = v37;
    v23 = a7;
    v32 = 0;
    v40 = 0LL;
    v39 = 0;
    *(_DWORD *)a7 = v33;
    *((_QWORD *)v23 + 1) = v34;
    v41 = 0;
    v37 = 0LL;
    v36 = 0;
    v38 = 0;
    v34 = 0LL;
    v33 = 0;
    v35 = 0;
    if ( v12 )
    {
      v24 = v11;
      v11 = 0LL;
      *a8 = v24;
      *a9 = v44;
    }
    else
    {
      *a8 = 0LL;
      *a9 = 0;
    }
  }
  else
  {
    MultiStringValue = -2147024809;
  }
LABEL_36:
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v33);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v36);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v39);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v30);
  Common::GlobalHeap::Free(v11);
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  if ( (unsigned __int64)v29 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v29);
  if ( (unsigned __int64)v27 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v27);
  return MultiStringValue;
}
