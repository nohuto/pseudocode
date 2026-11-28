/*
 * XREFs of ?GetLayoutDefinition@CCommonLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z @ 0x18002B550
 * Callers:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x18007BD70 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 * Callees:
 *     ??0CStreamWithLayoutType@@QEAA@W4tagLAYOUTTYPE@@PEAUIStream@@@Z @ 0x18002BA1C (--0CStreamWithLayoutType@@QEAA@W4tagLAYOUTTYPE@@PEAUIStream@@@Z.c)
 *     ?Release@CStreamWithLayoutType@@UEAAKXZ @ 0x18002BA70 (-Release@CStreamWithLayoutType@@UEAAKXZ.c)
 *     ?DUI_LoadUIFileFromResources@@YAJPEAUHINSTANCE__@@IPEAPEAG@Z @ 0x18002BACC (-DUI_LoadUIFileFromResources@@YAJPEAUHINSTANCE__@@IPEAPEAG@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCommonLayoutDefinition::GetLayoutDefinition(CCommonLayoutDefinition *this, struct IUnknown **a2)
{
  __int64 v4; // rax
  _DWORD *v5; // r8
  unsigned int v6; // edx
  HRESULT UIFileFromResources; // ebx
  BYTE *v8; // rsi
  __int64 v9; // rax
  unsigned __int64 v10; // rdx
  IStream *v11; // r14
  void *v12; // rax
  void *v13; // rdi
  BYTE *pInit; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = 0LL;
  v5 = dword_180557680;
  v6 = 3;
  while ( *v5 != *((_DWORD *)this + 5) )
  {
    v4 = (unsigned int)(v4 + 1);
    v5 += 3;
    if ( (unsigned int)v4 >= 0x15 )
      goto LABEL_6;
  }
  v6 = dword_180557680[3 * v4 + 1];
LABEL_6:
  UIFileFromResources = DUI_LoadUIFileFromResources(g_hinst, v6, (unsigned __int16 **)&pInit);
  if ( UIFileFromResources >= 0 )
  {
    v8 = pInit;
    v9 = -1LL;
    do
      ++v9;
    while ( *(_WORD *)&pInit[2 * v9] );
    v11 = SHCreateMemStream(pInit, 2 * (int)v9 + 2);
    if ( v11 )
    {
      v12 = DirectUI::HAllocAndZero((DirectUI *)0x20, v10);
      if ( v12 )
        v13 = (void *)CStreamWithLayoutType::CStreamWithLayoutType(v12, *((unsigned int *)this + 5), v11);
      else
        v13 = 0LL;
      UIFileFromResources = v13 == 0LL ? 0x8007000E : 0;
      if ( v13 )
      {
        UIFileFromResources = QISearch(
                                v13,
                                &`CStreamWithLayoutType::QueryInterface'::`2'::qit,
                                &GUID_00000000_0000_0000_c000_000000000046,
                                (void **)a2);
        CStreamWithLayoutType::Release((CStreamWithLayoutType *)v13);
      }
      ((void (__fastcall *)(IStream *))v11->lpVtbl->Release)(v11);
    }
    else
    {
      UIFileFromResources = -2147024882;
    }
    LocalFree(v8);
  }
  return (unsigned int)UIFileFromResources;
}
