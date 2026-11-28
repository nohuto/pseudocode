/*
 * XREFs of ?Inform@CInfoBarHostModuleInner@@UEAAJPEAUIInfoBarMessage@@@Z @ 0x18039E2C0
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z @ 0x18008348C (-DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAKPEAPEAV23@PE.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?SetInfoBarMessage@CInfoBar@@QEAAJPEAUIInfoBarMessage@@@Z @ 0x18039E68C (-SetInfoBarMessage@CInfoBar@@QEAAJPEAUIInfoBarMessage@@@Z.c)
 */

__int64 __fastcall CInfoBarHostModuleInner::Inform(CInfoBarHostModuleInner *this, struct IInfoBarMessage *a2)
{
  DirectUI::DUIXmlParser *v4; // rcx
  int ElementFromResource; // ebx
  int v6; // edi
  _DWORD *Children; // rax
  int v8; // r10d
  _QWORD *v9; // r9
  __int64 v10; // r8
  unsigned int v11; // edx
  _QWORD *v12; // rcx
  char *v13; // rax
  bool v14; // cl
  int v15; // eax
  struct DirectUI::Element *v16; // rsi
  struct DirectUI::Element *v17; // rdi
  unsigned __int16 v18; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v21; // [rsp+28h] [rbp-80h]
  DirectUI::Value *v22; // [rsp+50h] [rbp-58h] BYREF
  int v23; // [rsp+58h] [rbp-50h] BYREF
  CInfoBar *v24[2]; // [rsp+60h] [rbp-48h] BYREF
  _QWORD v25[2]; // [rsp+70h] [rbp-38h] BYREF

  ElementFromResource = (*(__int64 (__fastcall **)(struct IInfoBarMessage *, _QWORD *, int *))(*(_QWORD *)a2 + 24LL))(
                          a2,
                          v25,
                          &v23);
  if ( ElementFromResource >= 0 )
  {
    v6 = 1;
    if ( v23 )
      goto LABEL_15;
    Children = (_DWORD *)DirectUI::Element::GetChildren((char *)this - 216, &v22);
    if ( !Children )
      goto LABEL_15;
    v8 = *Children;
    v9 = Children + 2;
    v10 = 0LL;
    v11 = *Children & 0xFFFFFFF;
    do
    {
      if ( (unsigned int)v10 >= v11 )
        break;
      if ( (v8 & 0x10000000) != 0 )
        v12 = (_QWORD *)*v9;
      else
        v12 = v9;
      *(_OWORD *)v24 = *(_OWORD *)(v12[v10] + 192LL);
      v13 = (char *)v24[0] - v25[0];
      if ( v24[0] == (CInfoBar *)v25[0] )
        v13 = (char *)v24[1] - v25[1];
      v14 = v13 == 0LL;
      v15 = 0;
      if ( !v14 )
        v15 = v6;
      v10 = (unsigned int)(v10 + 1);
      v6 = v15;
    }
    while ( v15 );
    DirectUI::Value::Release(v22);
    if ( v6 )
    {
LABEL_15:
      v16 = (CInfoBarHostModuleInner *)((char *)this - 216);
      ElementFromResource = DUI_CreateElementFromResource(v4, 50LL, L"InfoBar", 0LL, v16, v21, v24);
      if ( ElementFromResource >= 0 )
      {
        v17 = v24[0];
        ElementFromResource = CInfoBar::SetInfoBarMessage(v24[0], a2);
        if ( ElementFromResource >= 0 )
        {
          DirectUI::Element::Add(v16, v17);
          v18 = StrToID(L"InfoBarRoot");
          Descendent = DirectUI::Element::FindDescendent(v17, v18);
          DirectUI::Element::RemoveLocalValue(
            Descendent,
            (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp);
        }
      }
    }
  }
  return (unsigned int)ElementFromResource;
}
