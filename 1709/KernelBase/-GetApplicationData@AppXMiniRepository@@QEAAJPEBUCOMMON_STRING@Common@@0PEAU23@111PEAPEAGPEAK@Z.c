/*
 * XREFs of ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x1800D57B8
 * Callers:
 *     AppXGetApplicationData @ 0x1800D2970 (AppXGetApplicationData.c)
 * Callees:
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x18004DBC8 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x18004DD08 (-GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z.c)
 *     ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18004E2C4 (-OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x18004E748 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x18004E980 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x18004EB58 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800558C4 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180055B44 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?GetMultiStringValue@RegistryKey@Common@@QEAAJPEBGPEAGPEAK@Z @ 0x1800D4228 (-GetMultiStringValue@RegistryKey@Common@@QEAAJPEBGPEAGPEAK@Z.c)
 */

__int64 __fastcall AppXMiniRepository::GetApplicationData(
        AppXMiniRepository *this,
        const struct Common::COMMON_STRING *a2,
        const unsigned __int16 **a3,
        struct Common::COMMON_STRING *a4,
        struct Common::COMMON_STRING *a5,
        struct Common::COMMON_STRING *a6,
        struct Common::COMMON_STRING *a7,
        unsigned __int16 **a8,
        unsigned int *a9)
{
  void *v9; // rsi
  unsigned __int16 *v10; // r12
  unsigned __int16 *v12; // rbx
  int v13; // r14d
  int v14; // r13d
  int v15; // eax
  int MultiStringValue; // edi
  unsigned int v17; // esi
  int v18; // esi
  int StringValue; // eax
  int v20; // eax
  LSTATUS v21; // eax
  LSTATUS v22; // eax
  unsigned __int16 *v23; // rax
  unsigned int v24; // esi
  int v25; // eax
  int v26; // eax
  int v27; // eax
  unsigned __int16 *v28; // r14
  unsigned int v29; // esi
  int v30; // eax
  int v31; // eax
  unsigned int v32; // esi
  int v33; // esi
  int v34; // eax
  const unsigned __int16 *v35; // rdx
  int v36; // eax
  char v37; // si
  __int64 v38; // rax
  unsigned __int16 *v39; // rdi
  const unsigned __int16 *v40; // rdx
  int v41; // eax
  int appended; // eax
  struct Common::COMMON_STRING *v43; // rcx
  int v44; // eax
  struct Common::COMMON_STRING *v45; // rcx
  struct Common::COMMON_STRING *v46; // rcx
  int v47; // eax
  struct Common::COMMON_STRING *v48; // rcx
  unsigned __int16 **v49; // rax
  unsigned __int16 *v50; // rcx
  PVOID v52; // [rsp+38h] [rbp-D0h]
  unsigned __int16 *v53; // [rsp+40h] [rbp-C8h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-C0h] BYREF
  HKEY v55; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v56; // [rsp+58h] [rbp-B0h] BYREF
  PVOID v57; // [rsp+60h] [rbp-A8h]
  __int64 v58; // [rsp+68h] [rbp-A0h]
  HKEY v59; // [rsp+70h] [rbp-98h] BYREF
  __int64 v60; // [rsp+78h] [rbp-90h] BYREF
  void *v61; // [rsp+80h] [rbp-88h]
  int v62; // [rsp+88h] [rbp-80h]
  __int64 v63; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int16 *v64; // [rsp+98h] [rbp-70h]
  int v65; // [rsp+A0h] [rbp-68h]
  __int64 v66; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int16 *v67; // [rsp+B0h] [rbp-58h]
  int v68; // [rsp+B8h] [rbp-50h]
  PVOID P; // [rsp+C0h] [rbp-48h]
  __int64 (__fastcall **v70[3])(Common::StringBufferBuilder *__hidden, unsigned int); // [rsp+C8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+18h]
  unsigned int v72; // [rsp+130h] [rbp+28h] BYREF
  struct Common::COMMON_STRING *v73; // [rsp+140h] [rbp+38h]

  v73 = a4;
  v9 = 0LL;
  v10 = 0LL;
  v52 = 0LL;
  v55 = 0LL;
  v59 = 0LL;
  v12 = 0LL;
  hKey = 0LL;
  v13 = 0;
  v72 = 0;
  v14 = 0;
  v56 = 0LL;
  v57 = 0LL;
  LODWORD(v58) = 0;
  v60 = 0LL;
  v61 = 0LL;
  v62 = 0;
  v63 = 0LL;
  v64 = 0LL;
  v65 = 0;
  P = 0LL;
  v66 = 0LL;
  v67 = 0LL;
  v68 = 0;
  if ( !a2 || !a3 )
  {
    MultiStringValue = -2147024809;
    goto LABEL_103;
  }
  v15 = AppXMiniRepository::OpenPackageKey(this, a2, (struct Common::RegistryKey *)&v55, (int *)&v53);
  MultiStringValue = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x423,
      (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)v15);
LABEL_103:
    v28 = (unsigned __int16 *)P;
    goto LABEL_104;
  }
  while ( 1 )
  {
    if ( v57 )
    {
      v18 = (_DWORD)v58 ? v58 - 1 : 0;
      v17 = v18 + 1;
    }
    else
    {
      v17 = 0;
    }
    StringValue = Common::RegistryKey::GetStringValue(
                    &v55,
                    L"PackageRootFolder",
                    v17,
                    (unsigned int *)&v53,
                    (unsigned __int16 *)v57,
                    0LL);
    MultiStringValue = StringValue;
    if ( !StringValue )
      break;
    if ( StringValue != -2147024662 )
      goto LABEL_19;
LABEL_16:
    if ( (unsigned int)v53 > 0x7FFF )
    {
      MultiStringValue = -2147016669;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x23E,
        (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
        (const char *)0x80072023LL);
      goto LABEL_20;
    }
    v20 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)&v56, (unsigned int)v53);
    MultiStringValue = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x23F,
        (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
        (const char *)(unsigned int)v20);
      goto LABEL_19;
    }
  }
  if ( (unsigned int)v53 > v17 )
    goto LABEL_16;
  if ( (unsigned int)v53 > 0x7FFF )
  {
    MultiStringValue = -2147016669;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x238,
      (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
      (const char *)0x80072023LL);
    goto LABEL_20;
  }
  MultiStringValue = Common::StringBuffer::SetLength((Common::StringBuffer *)&v56, (unsigned int)v53);
LABEL_19:
  if ( MultiStringValue < 0 )
  {
LABEL_20:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x426,
      (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)MultiStringValue);
    v9 = 0LL;
    goto LABEL_103;
  }
  v21 = Common::RegistryKey::OpenSubKey(&v55, L"Applications", 0x20019u, &v59);
  MultiStringValue = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x429,
      (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)v21);
    v9 = 0LL;
    goto LABEL_103;
  }
  v22 = Common::RegistryKey::OpenSubKey(&v59, a3[1], 0x20019u, &hKey);
  MultiStringValue = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x42A,
      (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)v22);
    v9 = 0LL;
    goto LABEL_103;
  }
  v23 = 0LL;
  while ( 2 )
  {
    v24 = 0;
    if ( v23 )
    {
      if ( v13 )
        v24 = v13 - 1;
      ++v24;
    }
    v25 = Common::RegistryKey::GetStringValue(&hKey, L"DisplayName", v24, (unsigned int *)&v53, v23, 0LL);
    MultiStringValue = v25;
    if ( !v25 )
    {
      if ( (unsigned int)v53 <= v24 )
      {
        if ( (unsigned int)v53 <= 0x104 )
        {
          v27 = Common::StringBuffer::SetLength((Common::StringBuffer *)&v60, (unsigned int)v53);
          v9 = v61;
          MultiStringValue = v27;
          v52 = v61;
          goto LABEL_44;
        }
        MultiStringValue = -2147016669;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x238,
          (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
          (const char *)0x80072023LL);
        v9 = v52;
        goto LABEL_45;
      }
      goto LABEL_37;
    }
    if ( v25 == -2147024662 )
    {
LABEL_37:
      if ( (unsigned int)v53 > 0x104 )
      {
        MultiStringValue = -2147016669;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x23E,
          (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
          (const char *)0x80072023LL);
        v9 = v52;
        goto LABEL_45;
      }
      v26 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)&v60, (unsigned int)v53);
      MultiStringValue = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x23F,
          (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
          (const char *)(unsigned int)v26);
        v9 = v61;
        v52 = v61;
        goto LABEL_44;
      }
      v23 = (unsigned __int16 *)v61;
      v13 = v62;
      v52 = v61;
      continue;
    }
    break;
  }
  v9 = v52;
LABEL_44:
  if ( MultiStringValue < 0 )
  {
LABEL_45:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x42D,
      (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)MultiStringValue);
    goto LABEL_103;
  }
  v28 = (unsigned __int16 *)P;
  while ( 2 )
  {
    v29 = 0;
    if ( v28 )
    {
      if ( v14 )
        v29 = v14 - 1;
      ++v29;
    }
    v30 = Common::RegistryKey::GetStringValue(&hKey, L"DefaultStartPage", v29, (unsigned int *)&v53, v28, 0LL);
    MultiStringValue = v30;
    if ( v30 )
    {
      if ( v30 != -2147024662 )
        goto LABEL_61;
      goto LABEL_56;
    }
    if ( (unsigned int)v53 > v29 )
    {
LABEL_56:
      if ( (unsigned int)v53 > 0x7FFF )
      {
        MultiStringValue = -2147016669;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x23E,
          (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
          (const char *)0x80072023LL);
        goto LABEL_62;
      }
      v31 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)&v66, (unsigned int)v53);
      MultiStringValue = v31;
      if ( v31 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x23F,
          (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
          (const char *)(unsigned int)v31);
        goto LABEL_60;
      }
      v14 = v68;
      v28 = v67;
      continue;
    }
    break;
  }
  if ( (unsigned int)v53 > 0x7FFF )
  {
    MultiStringValue = -2147016669;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x238,
      (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
      (const char *)0x80072023LL);
    goto LABEL_62;
  }
  MultiStringValue = Common::StringBuffer::SetLength((Common::StringBuffer *)&v66, (unsigned int)v53);
LABEL_60:
  v28 = v67;
LABEL_61:
  if ( MultiStringValue < 0 )
  {
LABEL_62:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x42E,
      (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)MultiStringValue);
    v9 = v52;
    goto LABEL_104;
  }
  while ( 2 )
  {
    if ( v10 )
    {
      if ( v65 )
        v33 = v65 - 1;
      else
        v33 = 0;
      v32 = v33 + 1;
    }
    else
    {
      v32 = 0;
    }
    v34 = Common::RegistryKey::GetStringValue(&hKey, L"ApplicationLogo", v32, (unsigned int *)&v53, v10, 0LL);
    v35 = (const unsigned __int16 *)(unsigned int)v53;
    MultiStringValue = v34;
    if ( v34 )
    {
      if ( v34 != -2147024662 )
        goto LABEL_81;
      goto LABEL_76;
    }
    if ( (unsigned int)v53 > v32 )
    {
LABEL_76:
      if ( (unsigned int)v53 > 0x7FFF )
      {
        MultiStringValue = -2147016669;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x23E,
          (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
          (const char *)0x80072023LL);
        goto LABEL_82;
      }
      v36 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)&v63, (unsigned int)v53);
      MultiStringValue = v36;
      if ( v36 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x23F,
          (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
          (const char *)(unsigned int)v36);
        goto LABEL_80;
      }
      v10 = v64;
      continue;
    }
    break;
  }
  if ( (unsigned int)v53 > 0x7FFF )
  {
    MultiStringValue = -2147016669;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x238,
      (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
      (const char *)0x80072023LL);
    goto LABEL_82;
  }
  MultiStringValue = Common::StringBuffer::SetLength((Common::StringBuffer *)&v63, (unsigned int)v53);
LABEL_80:
  v10 = v64;
LABEL_81:
  if ( MultiStringValue < 0 )
  {
LABEL_82:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x42F,
      (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)MultiStringValue);
    v9 = v52;
    goto LABEL_104;
  }
  MultiStringValue = Common::RegistryKey::GetMultiStringValue(&hKey, v35, 0LL, &v72);
  if ( (int)(MultiStringValue + 0x80000000) < 0 || MultiStringValue == -2147024662 )
  {
    v38 = 2LL * v72;
    v53 = 0LL;
    if ( !is_mul_ok(v72, 2uLL) )
      v38 = -1LL;
    Common::GlobalHeap::Alloc((ReservedForLocalUse *)v38, (void **)&v53);
    v39 = v53;
    if ( !v53 )
    {
      v9 = v52;
      MultiStringValue = -2147024882;
      goto LABEL_104;
    }
    Common::GlobalHeap::Free(0LL);
    v12 = v39;
    v41 = Common::RegistryKey::GetMultiStringValue(&hKey, v40, (BYTE *)v39, &v72);
    MultiStringValue = v41;
    if ( v41 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x437,
        (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
        (const char *)(unsigned int)v41);
      v9 = v52;
      goto LABEL_104;
    }
    v37 = 1;
LABEL_96:
    v70[1] = (__int64 (__fastcall **)(Common::StringBufferBuilder *__hidden, unsigned int))&v56;
    v70[0] = (__int64 (__fastcall **)(Common::StringBufferBuilder *__hidden, unsigned int))&Common::StringBufferBuilder::`vftable';
    v70[2] = (__int64 (__fastcall **)(Common::StringBufferBuilder *__hidden, unsigned int))&v56;
    appended = Common::StringBuilder::AppendChar(v70, 92);
    MultiStringValue = appended;
    if ( appended < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x443,
        (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
        (const char *)(unsigned int)appended);
      v9 = v52;
      goto LABEL_104;
    }
    v43 = v73;
    v44 = v56;
    LODWORD(v56) = 0;
    LODWORD(v58) = 0;
    *(_DWORD *)v73 = v44;
    *((_QWORD *)v43 + 1) = v57;
    v45 = a5;
    v57 = 0LL;
    *(_DWORD *)a5 = v60;
    *((_QWORD *)v45 + 1) = v52;
    v46 = a6;
    *(_DWORD *)a6 = v63;
    v47 = v66;
    *((_QWORD *)v46 + 1) = v10;
    v48 = a7;
    *(_DWORD *)a7 = v47;
    v49 = a8;
    *((_QWORD *)v48 + 1) = v28;
    if ( v37 )
    {
      v50 = v12;
      v12 = 0LL;
      *v49 = v50;
      *a9 = v72;
    }
    else
    {
      *v49 = 0LL;
      *a9 = 0;
    }
  }
  else
  {
    if ( MultiStringValue == -2147024894 )
    {
      v37 = 0;
      goto LABEL_96;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x43F,
      (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)MultiStringValue);
    v9 = v52;
LABEL_104:
    if ( v28 )
      Common::GlobalHeap::Free(v28);
    if ( v10 )
      Common::GlobalHeap::Free(v10);
    if ( v9 )
      Common::GlobalHeap::Free(v9);
    if ( v57 )
      Common::GlobalHeap::Free(v57);
  }
  Common::GlobalHeap::Free(v12);
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  if ( (unsigned __int64)v59 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v59);
  if ( (unsigned __int64)v55 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v55);
  return (unsigned int)MultiStringValue;
}
