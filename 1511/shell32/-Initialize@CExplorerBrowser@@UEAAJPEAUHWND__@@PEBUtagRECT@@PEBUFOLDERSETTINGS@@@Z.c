/*
 * XREFs of ?Initialize@CExplorerBrowser@@UEAAJPEAUHWND__@@PEBUtagRECT@@PEBUFOLDERSETTINGS@@@Z @ 0x18012DCB0
 * Callers:
 *     ?Initialize@CExplorerBrowser@@UEAAJPEAUHWND__@@PEAUIDataObject@@PEAUtagRECT@@@Z @ 0x1803BFC00 (-Initialize@CExplorerBrowser@@UEAAJPEAUHWND__@@PEAUIDataObject@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     SHFusionCreateWindowEx @ 0x1800BC03C (SHFusionCreateWindowEx.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800CB670 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E10C8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SetRect@CExplorerBrowser@@UEAAJPEAPEAXUtagRECT@@@Z @ 0x18012DEF0 (-SetRect@CExplorerBrowser@@UEAAJPEAPEAXUtagRECT@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CExplorerBrowser::Initialize(
        CExplorerBrowser *this,
        HWND a2,
        const struct tagRECT *a3,
        const struct FOLDERSETTINGS *a4)
{
  int Instance; // esi
  HACCEL AcceleratorsW; // rax
  HACCEL v10; // rdi
  int v11; // eax
  void *v12; // rcx
  LPACCEL *v13; // rbx
  SIZE_T v14; // rax
  unsigned __int64 v15; // kr00_8
  char *v16; // rsi
  unsigned __int16 v18; // r8
  DWORD v19; // r9d
  char *v20; // rax
  LPVOID *ppv; // [rsp+20h] [rbp-89h]
  struct tagRECT v22; // [rsp+60h] [rbp-49h] BYREF
  WNDCLASSW WndClass; // [rsp+70h] [rbp-39h] BYREF

  Instance = -2147418113;
  if ( *((_QWORD *)this + 30) )
    return (unsigned int)Instance;
  if ( (*((_BYTE *)this + 256) & 0x10) == 0 )
  {
    memset_0(&WndClass, 0, sizeof(WndClass));
    WndClass.cbWndExtra = 8;
    WndClass.lpfnWndProc = (WNDPROC)CImpWndProc::s_WndProc;
    WndClass.hInstance = g_hinst;
    WndClass.hbrBackground = (HBRUSH)6;
    WndClass.lpszClassName = L"ExplorerBrowserControl";
    RegisterClassW(&WndClass);
    if ( !*((_QWORD *)this + 56) )
    {
      Instance = TResourceStringAllocCopyEx<unsigned short *>(
                   g_hinst,
                   29443LL,
                   v18,
                   (__int64 (__fastcall *)(__int64, SIZE_T, void **))sub_180018D70,
                   ppv,
                   (char *)this + 448);
      if ( Instance < 0 )
        return (unsigned int)Instance;
    }
    v19 = 1442840576;
    v20 = (char *)this - 32;
    if ( (*((_BYTE *)this + 256) & 0x40) == 0 )
      v19 = 1451229184;
    if ( this != (CExplorerBrowser *)32 )
      v20 = (char *)this + 216;
    *((_QWORD *)this + 31) = SHFusionCreateWindowEx(
                               0x10000u,
                               L"ExplorerBrowserControl",
                               *((LPCWSTR *)this + 56),
                               v19,
                               a3->left,
                               a3->top,
                               a3->right - a3->left,
                               a3->bottom - a3->top,
                               a2,
                               0LL,
                               g_hinst,
                               v20);
  }
  *((_QWORD *)this + 30) = a2;
  if ( !a2 )
  {
    Instance = -2147024809;
LABEL_24:
    *((_QWORD *)this + 30) = 0LL;
    return (unsigned int)Instance;
  }
  Instance = 0;
  AcceleratorsW = LoadAcceleratorsW(g_hinst, (LPCWSTR)4);
  v10 = AcceleratorsW;
  if ( !AcceleratorsW )
  {
    Instance = -2147467259;
    goto LABEL_12;
  }
  v11 = CopyAcceleratorTableW(AcceleratorsW, 0LL, 0);
  *((_DWORD *)this + 118) = v11;
  if ( v11 > 0 )
  {
    v12 = (void *)v11;
    v13 = (LPACCEL *)((char *)this + 464);
    *((_QWORD *)this + 58) = 0LL;
    v15 = v11;
    v14 = 6LL * v11;
    if ( is_mul_ok(v15, 6uLL) )
    {
      Instance = CTLocalAllocPolicy::Alloc(v12, 64, v14, (void **)this + 58);
      if ( Instance >= 0 )
      {
        if ( CopyAcceleratorTableW(v10, *v13, *((_DWORD *)this + 118)) != *((_DWORD *)this + 118) )
          Instance = -2147467259;
        if ( Instance >= 0 )
          goto LABEL_11;
      }
    }
    else
    {
      Instance = -2147024362;
    }
    LocalFree(*v13);
    *v13 = 0LL;
    *((_DWORD *)this + 118) = 0;
  }
LABEL_11:
  DestroyAcceleratorTable(v10);
LABEL_12:
  if ( Instance < 0 )
    goto LABEL_24;
  if ( a3 )
  {
    v22 = *a3;
    Instance = CExplorerBrowser::SetRect(this, 0LL, &v22);
  }
  if ( Instance < 0 )
    goto LABEL_24;
  if ( a4 )
  {
    *((struct FOLDERSETTINGS *)this + 70) = *a4;
    *((_DWORD *)this + 144) = 1;
    *((_DWORD *)this + 153) = 1;
  }
  Instance = CoCreateInstance(
               &CLSID_BrowserProgressAggregator,
               0LL,
               1u,
               &GUID_18140cbd_aa23_4384_a38d_6a8d3e2be505,
               (LPVOID *)this + 146);
  if ( Instance < 0 )
    goto LABEL_24;
  Instance = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct tagRECT *))this + 146))(
               *((_QWORD *)this + 146),
               &GUID_5ea8eec4_c34b_4de0_9b56_0e15fd8c8f80,
               &v22);
  if ( Instance < 0 )
    goto LABEL_24;
  v16 = (char *)this - 16;
  if ( this == (CExplorerBrowser *)32 )
    v16 = 0LL;
  Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, char *))(**(_QWORD **)&v22.left + 24LL))(
               *(_QWORD *)&v22.left,
               0LL,
               0LL,
               v16);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v22.left + 16LL))(*(_QWORD *)&v22.left);
  if ( Instance < 0 )
    goto LABEL_24;
  return (unsigned int)Instance;
}
