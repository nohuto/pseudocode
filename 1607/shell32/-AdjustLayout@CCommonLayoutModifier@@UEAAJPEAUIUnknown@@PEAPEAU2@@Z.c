/*
 * XREFs of ?AdjustLayout@CCommonLayoutModifier@@UEAAJPEAUIUnknown@@PEAPEAU2@@Z @ 0x1801090B0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180076E00 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A3F30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?QueryInterface@CStreamWithLayoutType@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C7280 (-QueryInterface@CStreamWithLayoutType@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CStreamWithLayoutType@@UEAAKXZ @ 0x1800C72C0 (-Release@CStreamWithLayoutType@@UEAAKXZ.c)
 *     ??0CStreamWithLayoutType@@QEAA@W4tagLAYOUTTYPE@@PEAUIStream@@@Z @ 0x1800C7350 (--0CStreamWithLayoutType@@QEAA@W4tagLAYOUTTYPE@@PEAUIStream@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?DUI_LoadUIFileFromResources@@YAJPEAUHINSTANCE__@@IPEAPEAG@Z @ 0x1801095F4 (-DUI_LoadUIFileFromResources@@YAJPEAUHINSTANCE__@@IPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCommonLayoutModifier::AdjustLayout(
        CCommonLayoutModifier *this,
        struct IUnknown *a2,
        struct IUnknown **a3)
{
  struct IUnknownVtbl *lpVtbl; // rax
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  HRESULT v8; // eax
  unsigned int v9; // edx
  int UIFileFromResources; // ebx
  int v11; // esi
  HRESULT (__stdcall *v12)(IUnknown *, const IID *const, void **); // rax
  HRESULT Interface; // eax
  __int64 v14; // rcx
  DWORD v15; // edi
  DWORD v16; // r14d
  WCHAR *v17; // rsi
  DWORD v18; // eax
  __int64 v19; // rdi
  PWSTR v20; // rax
  PWSTR v21; // rbx
  IStream *v22; // r14
  LPVOID v23; // rax
  void *v24; // rdi
  void (*Release)(void); // rax
  LPCWSTR lpString; // [rsp+20h] [rbp-40h] BYREF
  void *pv; // [rsp+28h] [rbp-38h] BYREF
  int v29; // [rsp+30h] [rbp-30h] BYREF
  IStream *pstm; // [rsp+38h] [rbp-28h] BYREF
  void *v31; // [rsp+40h] [rbp-20h] BYREF
  ULARGE_INTEGER pui; // [rsp+48h] [rbp-18h] BYREF

  *a3 = 0LL;
  lpVtbl = a2->lpVtbl;
  v29 = 1;
  QueryInterface = lpVtbl->QueryInterface;
  if ( (char *)QueryInterface == (char *)CStreamWithLayoutType::QueryInterface )
    v8 = CStreamWithLayoutType::QueryInterface(
           (CStreamWithLayoutType *)a2,
           &GUID_50f4aa22_3684_4837_ab29_9485f697a0d1,
           &v31);
  else
    v8 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, void **))QueryInterface)(
           a2,
           &GUID_50f4aa22_3684_4837_ab29_9485f697a0d1,
           &v31);
  if ( v8 >= 0 )
  {
    (*(void (__fastcall **)(void *, int *))(*(_QWORD *)v31 + 24LL))(v31, &v29);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v31 + 16LL))(v31);
  }
  v9 = 11;
  switch ( *((_DWORD *)this + 3) )
  {
    case 1:
      v9 = 12;
      break;
    case 2:
      v9 = 27;
      break;
    case 3:
      v9 = 28;
      break;
    case 4:
      v9 = 49;
      break;
    case 5:
      v9 = 46;
      break;
  }
  UIFileFromResources = DUI_LoadUIFileFromResources(g_hinst, v9, (unsigned __int16 **)&lpString);
  if ( UIFileFromResources >= 0 )
  {
    v11 = lstrlenW(lpString) + 1;
    v12 = a2->lpVtbl->QueryInterface;
    if ( (char *)v12 == (char *)CStreamWithLayoutType::QueryInterface )
      Interface = CStreamWithLayoutType::QueryInterface(
                    (CStreamWithLayoutType *)a2,
                    &GUID_0000000c_0000_0000_c000_000000000046,
                    (void **)&pstm);
    else
      Interface = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, IStream **))v12)(
                    a2,
                    &GUID_0000000c_0000_0000_c000_000000000046,
                    &pstm);
    UIFileFromResources = Interface;
    if ( Interface >= 0 )
    {
      UIFileFromResources = IStream_Size(pstm, &pui);
      if ( UIFileFromResources >= 0 )
      {
        v15 = pui.LowPart >> 1;
        v16 = v11 + (pui.LowPart >> 1) - 1;
        UIFileFromResources = _AllocArray<unsigned short,CTLocalAllocPolicy>(v14, 64, v16, &pv);
        if ( UIFileFromResources >= 0 )
        {
          v17 = (WCHAR *)pv;
          v18 = v15 - 1;
          v19 = v16;
          if ( v18 < v16 )
            v19 = v18;
          UIFileFromResources = IStream_Read(pstm, pv, 2 * v19);
          if ( UIFileFromResources >= 0 )
          {
            v20 = StrRStrIW(v17, &v17[v19], L"</duixml>");
            v21 = v20;
            if ( v20 )
              v19 = v20 - v17;
            StringCchCopyW((char *)&v17[(unsigned int)v19], v16 - (unsigned int)v19, (char *)lpString);
            if ( v21 )
              StringCchCatW(v17, v16, (char *)L"</duixml>");
            v22 = SHCreateMemStream((const BYTE *)v17, 2 * v16);
            if ( v22 )
            {
              v23 = DirectUI::HAllocAndZero((DirectUI *)0x20);
              if ( v23 )
                v24 = (void *)CStreamWithLayoutType::CStreamWithLayoutType((__int64)v23, v29, (__int64)v22);
              else
                v24 = 0LL;
              if ( v24 )
              {
                UIFileFromResources = QISearch(
                                        v24,
                                        &`CStreamWithLayoutType::QueryInterface'::`2'::qit,
                                        &GUID_00000000_0000_0000_c000_000000000046,
                                        (void **)a3);
                CStreamWithLayoutType::Release((CStreamWithLayoutType *)v24);
              }
              else
              {
                UIFileFromResources = -2147024882;
              }
              ((void (__fastcall *)(IStream *))v22->lpVtbl->Release)(v22);
            }
            else
            {
              UIFileFromResources = -2147024882;
            }
          }
          LocalFree(v17);
        }
      }
      Release = (void (*)(void))pstm->lpVtbl->Release;
      if ( (char *)Release == (char *)CStreamWithLayoutType::Release )
        CStreamWithLayoutType::Release((CStreamWithLayoutType *)pstm);
      else
        Release();
    }
    LocalFree((HLOCAL)lpString);
  }
  return (unsigned int)UIFileFromResources;
}
