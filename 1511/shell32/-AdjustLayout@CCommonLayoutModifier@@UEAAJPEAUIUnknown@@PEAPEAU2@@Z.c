/*
 * XREFs of ?AdjustLayout@CCommonLayoutModifier@@UEAAJPEAUIUnknown@@PEAPEAU2@@Z @ 0x1800BBA10
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?QueryInterface@CStreamWithLayoutType@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BBD00 (-QueryInterface@CStreamWithLayoutType@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CStreamWithLayoutType@@UEAAKXZ @ 0x1800BBE50 (-Release@CStreamWithLayoutType@@UEAAKXZ.c)
 *     ??0CStreamWithLayoutType@@QEAA@W4tagLAYOUTTYPE@@PEAUIStream@@@Z @ 0x1800BBE80 (--0CStreamWithLayoutType@@QEAA@W4tagLAYOUTTYPE@@PEAUIStream@@@Z.c)
 *     ?DUI_LoadUIFileFromResources@@YAJPEAUHINSTANCE__@@IPEAPEAG@Z @ 0x1800BBEE8 (-DUI_LoadUIFileFromResources@@YAJPEAUHINSTANCE__@@IPEAPEAG@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800C8AA4 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800F1970 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CCommonLayoutModifier::AdjustLayout(
        CCommonLayoutModifier *this,
        struct IUnknown *a2,
        struct IUnknown **a3)
{
  struct IUnknownVtbl *lpVtbl; // rax
  int v7; // eax
  unsigned int v8; // edx
  HRESULT UIFileFromResources; // edi
  int v10; // r14d
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  int Interface; // eax
  __int64 v13; // rcx
  DWORD v14; // ebx
  DWORD v15; // r14d
  WCHAR *v16; // rsi
  DWORD v17; // eax
  __int64 v18; // rbx
  PWSTR v19; // rax
  PWSTR v20; // rdi
  IStream *v21; // r14
  LPVOID v22; // rax
  void *v23; // rbx
  ULONG (__stdcall *Release)(IStream *); // rsi
  LPCWSTR lpString; // [rsp+20h] [rbp-40h] BYREF
  void *pv; // [rsp+28h] [rbp-38h] BYREF
  unsigned int v28; // [rsp+30h] [rbp-30h] BYREF
  IStream *pstm; // [rsp+38h] [rbp-28h] BYREF
  void *v30; // [rsp+40h] [rbp-20h] BYREF
  ULARGE_INTEGER pui; // [rsp+48h] [rbp-18h] BYREF

  *a3 = 0LL;
  lpVtbl = a2->lpVtbl;
  v28 = 1;
  if ( (__int64 (__fastcall *)(CStreamWithLayoutType *__hidden, const struct _GUID *, void **))lpVtbl->QueryInterface == CStreamWithLayoutType::QueryInterface )
    v7 = CStreamWithLayoutType::QueryInterface(
           (CStreamWithLayoutType *)a2,
           &GUID_50f4aa22_3684_4837_ab29_9485f697a0d1,
           &v30);
  else
    v7 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, void **))lpVtbl->QueryInterface)(
           a2,
           &GUID_50f4aa22_3684_4837_ab29_9485f697a0d1,
           &v30);
  if ( v7 >= 0 )
  {
    (*(void (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v30 + 24LL))(v30, &v28);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v30 + 16LL))(v30);
  }
  v8 = 11;
  switch ( *((_DWORD *)this + 3) )
  {
    case 1:
      v8 = 12;
      break;
    case 2:
      v8 = 27;
      break;
    case 3:
      v8 = 28;
      break;
    case 4:
      v8 = 49;
      break;
    case 5:
      v8 = 46;
      break;
  }
  UIFileFromResources = DUI_LoadUIFileFromResources(g_hinst, v8, (unsigned __int16 **)&lpString);
  if ( UIFileFromResources >= 0 )
  {
    v10 = lstrlenW(lpString);
    QueryInterface = a2->lpVtbl->QueryInterface;
    if ( (char *)QueryInterface == (char *)CStreamWithLayoutType::QueryInterface )
      Interface = CStreamWithLayoutType::QueryInterface(
                    (CStreamWithLayoutType *)a2,
                    &GUID_0000000c_0000_0000_c000_000000000046,
                    (void **)&pstm);
    else
      Interface = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, IStream **))QueryInterface)(
                    a2,
                    &GUID_0000000c_0000_0000_c000_000000000046,
                    &pstm);
    UIFileFromResources = Interface;
    if ( Interface >= 0 )
    {
      UIFileFromResources = IStream_Size(pstm, &pui);
      if ( UIFileFromResources >= 0 )
      {
        v14 = pui.LowPart >> 1;
        v15 = (pui.LowPart >> 1) + v10;
        UIFileFromResources = _AllocArray<unsigned short,CTLocalAllocPolicy>(v13, 64LL, v15, &pv);
        if ( UIFileFromResources >= 0 )
        {
          v16 = (WCHAR *)pv;
          v17 = v14 - 1;
          v18 = v15;
          if ( v17 < v15 )
            v18 = v17;
          UIFileFromResources = IStream_Read(pstm, pv, 2 * v18);
          if ( UIFileFromResources >= 0 )
          {
            v19 = StrRStrIW(v16, &v16[v18], L"</duixml>");
            v20 = v19;
            if ( v19 )
              v18 = v19 - v16;
            StringCchCopyW((char *)&v16[(unsigned int)v18], v15 - (unsigned int)v18, (char *)lpString);
            if ( v20 )
              StringCchCatW(v16, v15, L"</duixml>");
            v21 = SHCreateMemStream((const BYTE *)v16, 2 * v15);
            if ( v21 )
            {
              v22 = DirectUI::HAllocAndZero((DirectUI *)0x20);
              if ( v22 )
                v23 = (void *)CStreamWithLayoutType::CStreamWithLayoutType(v22, v28, v21);
              else
                v23 = 0LL;
              if ( v23 )
              {
                UIFileFromResources = QISearch(
                                        v23,
                                        &`CStreamWithLayoutType::QueryInterface'::`2'::qit,
                                        &GUID_00000000_0000_0000_c000_000000000046,
                                        (void **)a3);
                CStreamWithLayoutType::Release((CStreamWithLayoutType *)v23);
              }
              else
              {
                UIFileFromResources = -2147024882;
              }
              ((void (__fastcall *)(IStream *))v21->lpVtbl->Release)(v21);
            }
            else
            {
              UIFileFromResources = -2147024882;
            }
          }
          LocalFree(v16);
        }
      }
      Release = pstm->lpVtbl->Release;
      if ( (char *)Release == (char *)CStreamWithLayoutType::Release )
        CStreamWithLayoutType::Release((CStreamWithLayoutType *)pstm);
      else
        ((void (__fastcall *)(IStream *))Release)(pstm);
    }
    LocalFree((HLOCAL)lpString);
  }
  return (unsigned int)UIFileFromResources;
}
