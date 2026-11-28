/*
 * XREFs of ?ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z @ 0x180012E5C
 * Callers:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x1800EEFB8 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     ?IExtractIcon_Extract@@YAJPEAUIExtractIconW@@PEBGIPEAPEAUHICON__@@2I@Z @ 0x180012FB4 (-IExtractIcon_Extract@@YAJPEAUIExtractIconW@@PEBGIPEAPEAUHICON__@@2I@Z.c)
 *     GetExtractIconW @ 0x1800B62E0 (GetExtractIconW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCoInitialize @ 0x180108178 (SHCoInitialize.c)
 *     SHBindToParent @ 0x180111D20 (SHBindToParent.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall ExtractIconFromPidl(LPCITEMIDLIST pidl, unsigned int a2, HICON *a3, int a4, int a5)
{
  int v9; // r13d
  int IconW; // esi
  struct IExtractIconW *v11; // rdi
  int v13; // eax
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-D0h] BYREF
  void *ppv; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v16; // [rsp+40h] [rbp-C0h] BYREF
  struct IExtractIconW *v17; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v18[264]; // [rsp+50h] [rbp-B0h] BYREF

  v9 = SHCoInitialize();
  IconW = SHBindToParent(pidl, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
  if ( IconW >= 0 )
  {
    IconW = GetExtractIconW((IShellFolder *)ppv, ppidlLast);
    if ( IconW >= 0 )
    {
      v11 = v17;
      IconW = ((__int64 (__fastcall *)(struct IExtractIconW *, _QWORD, unsigned __int16 *, __int64, unsigned int *, struct IExtractIconW **))v17->lpVtbl[1].Extract)(
                v17,
                a2,
                v18,
                260LL,
                &v16,
                &v17);
      if ( IconW >= 0 )
      {
        IconW = IExtractIcon_Extract(v11, v18, v16, a3, 0LL, a4);
        if ( IconW == 1 && !a5 )
        {
          ppidlLast = 0LL;
          if ( a4 <= 32 || (v13 = IExtractIcon_Extract(v11, v18, v16, (HICON *)&ppidlLast, 0LL, 0x30u), v13 == 1) )
            v13 = IExtractIcon_Extract(v11, v18, v16, (HICON *)&ppidlLast, 0LL, 0x20u);
          if ( !v13 )
            *a3 = (HICON)CopyImage((HANDLE)ppidlLast, 1u, a4, a4, 0);
          IconW = *a3 == 0LL;
          DestroyIcon((HICON)ppidlLast);
        }
      }
      ((void (__fastcall *)(struct IExtractIconW *))v11->lpVtbl[1].GetIconLocation)(v11);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  if ( !v9 )
    CoUninitialize();
  return (unsigned int)IconW;
}
