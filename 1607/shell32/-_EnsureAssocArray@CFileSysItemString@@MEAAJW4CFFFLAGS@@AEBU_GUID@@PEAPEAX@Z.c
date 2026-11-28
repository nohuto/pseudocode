/*
 * XREFs of ?_EnsureAssocArray@CFileSysItemString@@MEAAJW4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x180175A70
 * Callers:
 *     ?_EnsureClassFlags@CFileExtension@@IEAAKHH@Z @ 0x1801040B0 (-_EnsureClassFlags@CFileExtension@@IEAAKHH@Z.c)
 *     ?_GetAssoc@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@W4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x180173E38 (-_GetAssoc@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@W4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     AssocCreateForClasses @ 0x18001B460 (AssocCreateForClasses.c)
 *     AssocCreateForFile @ 0x180095984 (AssocCreateForFile.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A3F30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHGetFolderTypeDescription @ 0x18010AB50 (SHGetFolderTypeDescription.c)
 *     ?Class@CFileSysItemString@@UEAAPEBGXZ @ 0x180175750 (-Class@CFileSysItemString@@UEAAPEBGXZ.c)
 *     ?_GetCustomClass@CFileSysItemString@@IEAAJPEAPEAG@Z @ 0x180175BE0 (-_GetCustomClass@CFileSysItemString@@IEAAJPEAPEAG@Z.c)
 *     ?_EnsureFolderType@CFileSysItemString@@IEAAJXZ @ 0x1801761B4 (-_EnsureFolderType@CFileSysItemString@@IEAAJXZ.c)
 *     AssocCreateForDirectory @ 0x1801765EC (AssocCreateForDirectory.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFileSysItemString::_EnsureAssocArray(__int64 a1, unsigned int a2, const IID *a3, void **a4)
{
  ASSOCCLASS v8; // ebx
  unsigned __int16 *v9; // rax
  HRESULT v11; // ebx
  const WCHAR *v13; // rax
  ULONG v14; // edx
  ASSOCIATIONELEMENT *p_rgClasses; // rcx
  GUID *v16; // rdx
  LPWSTR ppwsz; // [rsp+20h] [rbp-E0h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-D8h] BYREF
  void *v19; // [rsp+30h] [rbp-D0h] BYREF
  ASSOCIATIONELEMENT rgClasses; // [rsp+40h] [rbp-C0h] BYREF
  int v21; // [rsp+58h] [rbp-A8h]
  __int64 v22; // [rsp+60h] [rbp-A0h]
  const unsigned __int16 *v23; // [rsp+68h] [rbp-98h]
  int v24; // [rsp+70h] [rbp-90h]
  __int64 v25; // [rsp+78h] [rbp-88h]
  __int64 v26; // [rsp+80h] [rbp-80h]
  int v27; // [rsp+88h] [rbp-78h]
  __int64 v28; // [rsp+90h] [rbp-70h]
  const unsigned __int16 *v29; // [rsp+98h] [rbp-68h]
  ASSOCCLASS v30; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v31; // [rsp+A8h] [rbp-58h]
  LPWSTR v32; // [rsp+B0h] [rbp-50h]
  int v33; // [rsp+B8h] [rbp-48h]
  __int64 v34; // [rsp+C0h] [rbp-40h]
  const unsigned __int16 *v35; // [rsp+C8h] [rbp-38h]
  int v36; // [rsp+D0h] [rbp-30h]
  __int64 v37; // [rsp+D8h] [rbp-28h]
  __int64 v38; // [rsp+E0h] [rbp-20h]
  int v39; // [rsp+E8h] [rbp-18h]
  __int64 v40; // [rsp+F0h] [rbp-10h]
  const WCHAR *v41; // [rsp+F8h] [rbp-8h]
  int v42; // [rsp+100h] [rbp+0h]
  __int64 v43; // [rsp+108h] [rbp+8h]
  const unsigned __int16 *v44; // [rsp+110h] [rbp+10h]
  WCHAR psz[264]; // [rsp+120h] [rbp+20h] BYREF

  *a4 = 0LL;
  if ( (((*(_BYTE *)(*(_QWORD *)(a1 + 584) + 2LL) & 0x37) - 49) & 0xFB) != 0 )
  {
    if ( !*(_WORD *)(a1 + 24) )
    {
      v13 = CFileSysItemString::Class((CFileSysItemString *)a1);
      return (unsigned int)AssocCreateForFile(v13, a2, (__int64)a3, a4);
    }
    ppwsz = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppwsz);
    v11 = AssocCreateForClasses(0LL, 0, &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22, (void **)&ppwsz);
    if ( v11 >= 0 )
    {
      v16 = &CLSID_AssocFixedProgIdForFileElement;
      if ( !*(_DWORD *)(a1 + 544) )
        v16 = &CLSID_AssocApplicationElement;
      v11 = (*(__int64 (__fastcall **)(LPWSTR, GUID *, __int64))(*(_QWORD *)ppwsz + 72LL))(ppwsz, v16, a1 + 24);
      if ( v11 >= 0 )
        v11 = (**(__int64 (__fastcall ***)(LPWSTR, const IID *, void **))ppwsz)(ppwsz, a3, a4);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppwsz);
  }
  else
  {
    v8 = ASSOCCLASS_FOLDER|ASSOCCLASS_PROGID_STR;
    if ( CFileSysItemString::_GetCustomClass((CFileSysItemString *)a1, &ppwsz) < 0
      && (a2 & 4) != 0
      && (int)CFileSysItemString::_EnsureFolderType((CFileSysItemString *)a1) >= 0
      && (int)SHGetFolderTypeDescription((struct _GUID *)(a1 + 1156), &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, &v19) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, LPVOID *))(*(_QWORD *)v19 + 80LL))(v19, &pv) >= 0 )
      {
        if ( (int)StringCchCopyW((char *)psz, 260LL, (char *)L"Directory.") >= 0
          && (int)StringCchCatW(psz, 260LL, (char *)pv) >= 0
          && SHStrDupW(psz, &ppwsz) >= 0 )
        {
          v8 = ASSOCCLASS_SYSTEM_STR;
        }
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
    }
    if ( !ppwsz )
    {
      v9 = (unsigned __int16 *)CFileSysItemString::Class((CFileSysItemString *)a1);
      return (unsigned int)AssocCreateForDirectory(v9);
    }
    rgClasses.ac = v8;
    rgClasses.hkClass = 0LL;
    rgClasses.pszClass = ppwsz;
    v21 = 10;
    v22 = 0LL;
    v23 = CFileSysItemString::Class((CFileSysItemString *)a1);
    v27 = 10;
    v30 = v8;
    v32 = ppwsz;
    v24 = 8;
    v25 = 0LL;
    v26 = 0LL;
    v28 = 0LL;
    v29 = L"AllFilesystemObjects";
    v31 = 0LL;
    v33 = 10;
    v34 = 0LL;
    v35 = CFileSysItemString::Class((CFileSysItemString *)a1);
    v41 = L"AllSyncRootObjects";
    v36 = 8;
    v37 = 0LL;
    v38 = 0LL;
    v39 = 10;
    v40 = 0LL;
    v42 = 10;
    v43 = 0LL;
    v44 = L"AllFilesystemObjects";
    if ( (a2 & 8) != 0 )
    {
      v14 = 5;
      p_rgClasses = (ASSOCIATIONELEMENT *)&v30;
    }
    else
    {
      v14 = 4;
      p_rgClasses = &rgClasses;
    }
    v11 = AssocCreateForClasses(p_rgClasses, v14, a3, a4);
    CoTaskMemFree(ppwsz);
  }
  return (unsigned int)v11;
}
