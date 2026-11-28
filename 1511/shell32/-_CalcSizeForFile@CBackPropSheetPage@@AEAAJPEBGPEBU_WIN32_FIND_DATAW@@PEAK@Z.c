/*
 * XREFs of ?_CalcSizeForFile@CBackPropSheetPage@@AEAAJPEBGPEBU_WIN32_FIND_DATAW@@PEAK@Z @ 0x1804CC7BC
 * Callers:
 *     ?_CalcSizeFromDir@CBackPropSheetPage@@AEAAJPEBGPEAKH@Z @ 0x1804CCA30 (-_CalcSizeFromDir@CBackPropSheetPage@@AEAAJPEBGPEAKH@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetMRUObject@CBackPropSheetPage@@AEAAJPEAPEAUIMruDataList@@@Z @ 0x1804CCE9C (-_GetMRUObject@CBackPropSheetPage@@AEAAJPEAPEAUIMruDataList@@@Z.c)
 */

__int64 __fastcall CBackPropSheetPage::_CalcSizeForFile(
        CBackPropSheetPage *this,
        char *a2,
        const struct _WIN32_FIND_DATAW *a3,
        unsigned int *a4)
{
  _QWORD *v4; // r15
  HRESULT Instance; // esi
  __int64 v9; // rdi
  __int64 v12; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v13; // [rsp+40h] [rbp-C0h] BYREF
  int v14; // [rsp+48h] [rbp-B8h] BYREF
  int v15; // [rsp+4Ch] [rbp-B4h]
  _DWORD v16[4]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v17[260]; // [rsp+60h] [rbp-A0h] BYREF
  int v18; // [rsp+268h] [rbp+168h]
  int v19; // [rsp+26Ch] [rbp+16Ch]
  FILETIME FileTime1; // [rsp+270h] [rbp+170h] BYREF

  v4 = (_QWORD *)((char *)this + 5552);
  if ( *((_QWORD *)this + 694)
    || (Instance = CBackPropSheetPage::_GetMRUObject(this, (struct IMruDataList **)this + 694), Instance >= 0) )
  {
    StringCchCopyW((char *)v17, 260LL, a2);
    if ( (*(int (__fastcall **)(_QWORD, unsigned __int16 *, __int64, unsigned int *))(*(_QWORD *)*v4 + 48LL))(
           *v4,
           v17,
           536LL,
           &v13) >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int16 *, __int64))(*(_QWORD *)*v4 + 56LL))(
                   *v4,
                   v13,
                   v17,
                   536LL);
      if ( Instance >= 0 )
      {
        if ( !CompareFileTime(&FileTime1, &a3->ftLastWriteTime) )
        {
          ++*a4;
          return (unsigned int)Instance;
        }
        (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v4 + 72LL))(*v4, v13);
      }
    }
    ++*a4;
    if ( *((_QWORD *)this + 695)
      || (Instance = CoCreateInstance(
                       &CLSID_ShellImageDataFactory,
                       0LL,
                       1u,
                       &GUID_9be8ed5c_edab_4d75_90f3_bd5bdbb21c82,
                       (LPVOID *)this + 695),
          Instance >= 0) )
    {
      Instance = (*(__int64 (__fastcall **)(_QWORD, char *, __int64 *))(**((_QWORD **)this + 695) + 32LL))(
                   *((_QWORD *)this + 695),
                   a2,
                   &v12);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v12 + 24LL))(
                     v12,
                     0LL,
                     0LL,
                     0LL);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 144LL))(v12, &v14);
          if ( Instance >= 0 && v14 && v15 )
          {
            v16[0] = 0;
            StringCchCopyW((char *)v17, 260LL, a2);
            v9 = *v4;
            v18 = v14;
            v19 = v15;
            FileTime1 = a3->ftLastWriteTime;
            Instance = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, __int64, _DWORD *))(*(_QWORD *)v9 + 32LL))(
                         v9,
                         v17,
                         536LL,
                         v16);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
  }
  return (unsigned int)Instance;
}
