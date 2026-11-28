/*
 * XREFs of ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x1800C244C
 * Callers:
 *     DCA_SHExtCoCreateInstance @ 0x180077E5C (DCA_SHExtCoCreateInstance.c)
 *     SHExtCoCreateInstance @ 0x1800C3120 (SHExtCoCreateInstance.c)
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@@Z @ 0x1800C3278 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 *     SHCoCreateInstanceWorker @ 0x1802F9E20 (SHCoCreateInstanceWorker.c)
 *     SHExtCoCreateInstanceCheckCategory @ 0x1802F9EB0 (SHExtCoCreateInstanceCheckCategory.c)
 *     SHExtCoCreateLocalServerLowIL @ 0x1802F9FC8 (SHExtCoCreateLocalServerLowIL.c)
 * Callees:
 *     ?_ShouldLoadShellExt@@YA?AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z @ 0x1800C26C8 (-_ShouldLoadShellExt@@YA-AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z.c)
 *     ?_GetServerInfo@@YAJPEBGAEBU_GUID@@PEAGIPEAH@Z @ 0x1800D73D8 (-_GetServerInfo@@YAJPEBGAEBU_GUID@@PEAGIPEAH@Z.c)
 *     ?ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800ED840 (-ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     DllGetClassObject @ 0x1800F2580 (DllGetClassObject.c)
 *     ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x1800F2DD0 (-Release@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_CreateFromDll@@YAJPEBGAEBU_GUID@@PEAUIUnknown@@1PEAPEAX@Z @ 0x1802F994C (-_CreateFromDll@@YAJPEBGAEBU_GUID@@PEAUIUnknown@@1PEAPEAX@Z.c)
 */

__int64 __fastcall _SHCoCreateInstance(
        const struct _GUID *a1,
        IUnknown *a2,
        DWORD a3,
        int a4,
        int a5,
        IID *riid,
        LPVOID *a7)
{
  HRESULT ClassObject; // ebx
  unsigned int v11; // r9d
  _QWORD *pShimData; // rbx
  void (__fastcall *v13)(unsigned __int16 *, const struct _GUID *, _QWORD, GUID *, LPVOID *); // rbx
  int (*v14)(struct IClassFactory *, struct IUnknown *, const struct _GUID *, void **); // rax
  int v15; // eax
  void (*v16)(void); // rax
  int v17; // r14d
  const WCHAR *FileNameW; // rax
  int v19; // esi
  int ShouldLoadShellExt; // eax
  DWORD v21; // r8d
  struct IUnknown *v22; // r15
  unsigned int v24; // r9d
  int v26; // [rsp+34h] [rbp-CCh] BYREF
  LPUNKNOWN pUnkOuter; // [rsp+38h] [rbp-C8h]
  LPVOID ppv[2]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v29[80]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v31[264]; // [rsp+2B0h] [rbp+1B0h] BYREF

  pUnkOuter = a2;
  *a7 = 0LL;
  ClassObject = -2147467259;
  if ( (int)SHStringFromGUIDW(a1, v29, 39LL) < 0 )
    return (unsigned int)ClassObject;
  v26 = 0;
  pszPath[0] = 0;
  if ( (a3 & 1) != 0 && (a5 & 1) == 0 )
  {
    *a7 = 0LL;
    ClassObject = DllGetClassObject(a1, &GUID_00000001_0000_0000_c000_000000000046, ppv);
    if ( ClassObject >= 0 )
    {
      pShimData = NtCurrentPeb()->pShimData;
      if ( pShimData )
        v13 = (void (__fastcall *)(unsigned __int16 *, const struct _GUID *, _QWORD, GUID *, LPVOID *))pShimData[585];
      else
        v13 = 0LL;
      if ( v13 && (int)_GetServerInfo(L"\\InProcServer32", a1, v31, v11, 0LL) >= 0 )
        v13(v31, a1, 0LL, &GUID_00000001_0000_0000_c000_000000000046, ppv);
      v14 = *(int (**)(struct IClassFactory *, struct IUnknown *, const struct _GUID *, void **))(*(_QWORD *)ppv[0]
                                                                                                + 24LL);
      if ( v14 == ECFCreateInstance )
        v15 = ECFCreateInstance((struct IClassFactory *)ppv[0], a2, riid, a7);
      else
        v15 = ((__int64 (__fastcall *)(LPVOID, IUnknown *, IID *, LPVOID *))v14)(ppv[0], a2, riid, a7);
      ClassObject = v15;
      v16 = *(void (**)(void))(*(_QWORD *)ppv[0] + 16LL);
      if ( (char *)v16 == (char *)Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release )
        Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(ppv[0]);
      else
        v16();
    }
    if ( (int)(ClassObject + 0x80000000) < 0 || ClassObject == -2147467262 )
      return (unsigned int)ClassObject;
  }
  if ( (a3 & 0x17) == 1 )
  {
    v17 = 1;
    ClassObject = _GetServerInfo(L"\\InProcServer32", a1, pszPath, v11, &v26);
    goto LABEL_16;
  }
  v17 = 0;
  ClassObject = 1;
  if ( a4 && (int)_GetServerInfo(L"\\InProcServer32", a1, pszPath, v11, 0LL) < 0 )
  {
    _GetServerInfo(L"\\LocalServer32", a1, pszPath, v24, 0LL);
LABEL_16:
    if ( ClassObject < 0 )
      return (unsigned int)ClassObject;
    if ( !ClassObject )
    {
      FileNameW = PathFindFileNameW(pszPath);
      if ( !StrCmpICW(FileNameW, L"shell32.dll") )
      {
        if ( (a5 & 1) != 0 )
          return (unsigned int)CoCreateInstance(a1, pUnkOuter, a3, riid, a7);
        else
          return (unsigned int)-2147221231;
      }
    }
  }
  v19 = 2;
  if ( a4 )
  {
    ShouldLoadShellExt = _ShouldLoadShellExt(a1, v29, riid, a3, a5, pszPath);
    v19 = ShouldLoadShellExt;
    if ( !ShouldLoadShellExt )
      return (unsigned int)-2147024891;
    if ( ShouldLoadShellExt == 1 )
    {
      a3 &= ~1u;
      if ( v17 )
        return (unsigned int)-2144926975;
    }
  }
  v21 = a3;
  v22 = pUnkOuter;
  ClassObject = CoCreateInstance(a1, pUnkOuter, v21, riid, a7);
  if ( ClassObject >= 0 )
    goto LABEL_24;
  if ( v19 == 1 && ClassObject == -2147221164 )
    return (unsigned int)-2144926975;
  if ( v17 && v26 && (ClassObject == -2147221163 || ClassObject == -2147221008) )
    ClassObject = _CreateFromDll(pszPath, a1, v22, riid, a7);
  if ( ClassObject >= 0 )
  {
LABEL_24:
    if ( v17 && (SHGetObjectCompatFlags(0LL, a1) & 8) != 0 )
      SHPinDllOfCLSID(a1);
  }
  return (unsigned int)ClassObject;
}
