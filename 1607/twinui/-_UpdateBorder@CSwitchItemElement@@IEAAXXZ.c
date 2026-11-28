/*
 * XREFs of ?_UpdateBorder@CSwitchItemElement@@IEAAXXZ @ 0x1800A7EA4
 * Callers:
 *     ?SetFocused@CSwitchItemElement@@UEAAX_N@Z @ 0x1800A6D30 (-SetFocused@CSwitchItemElement@@UEAAX_N@Z.c)
 * Callees:
 *     ?GetElementState@CMultitaskingViewElementBase@@UEAA?AW4ElementStateFlags@@XZ @ 0x18009FE40 (-GetElementState@CMultitaskingViewElementBase@@UEAA-AW4ElementStateFlags@@XZ.c)
 *     ?RemoveFrame@CDCompAbstractThumbnail@@MEAAXXZ @ 0x1800A9950 (-RemoveFrame@CDCompAbstractThumbnail@@MEAAXXZ.c)
 *     ?SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z @ 0x1800A9AA0 (-SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSwitchItemElement::_UpdateBorder(CSwitchItemElement *this)
{
  CDCompAbstractThumbnail *v2; // rcx
  void (*v3)(void); // rax
  __int64 (__fastcall *v4)(CSwitchItemElement *); // rax
  char ElementState; // al
  int v6; // eax
  int ColorFromPreference; // eax
  CDCompAbstractThumbnail *v8; // rcx
  __int64 (__fastcall *v9)(CDCompAbstractThumbnail *__hidden, const struct DCompThumbnailFrameInfo *, const struct DCompThumbnailFrameInfo *); // rax
  int v10; // eax
  __int64 v11; // [rsp+20h] [rbp-20h] BYREF
  int v12; // [rsp+28h] [rbp-18h]
  int v13; // [rsp+30h] [rbp-10h] BYREF
  int v14; // [rsp+34h] [rbp-Ch]
  float v15; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  __int64 v17; // [rsp+50h] [rbp+10h] BYREF

  if ( *((_QWORD *)this + 76) )
  {
    if ( (*(unsigned __int8 (__fastcall **)(CSwitchItemElement *))(*(_QWORD *)this + 304LL))(this)
      && ((v4 = *(__int64 (__fastcall **)(CSwitchItemElement *))(*(_QWORD *)this + 176LL),
           (char *)v4 != (char *)CMultitaskingViewElementBase::GetElementState)
        ? (ElementState = v4(this))
        : (ElementState = CMultitaskingViewElementBase::GetElementState(this)),
          (ElementState & 1) != 0) )
    {
      v6 = *((_DWORD *)this + 97);
      v14 = 0;
      v15 = 0.0;
      v13 = v6;
      v17 = 0LL;
      GetUserColorPreference(&v17, 0LL);
      ColorFromPreference = GetColorFromPreference(&v17, 178LL, 0LL, 1LL);
      v8 = (CDCompAbstractThumbnail *)*((_QWORD *)this + 76);
      v14 = ColorFromPreference;
      v11 = 0LL;
      v12 = 0;
      v15 = FLOAT_1_0;
      v9 = *(__int64 (__fastcall **)(CDCompAbstractThumbnail *__hidden, const struct DCompThumbnailFrameInfo *, const struct DCompThumbnailFrameInfo *))(*(_QWORD *)v8 + 208LL);
      if ( v9 == CDCompAbstractThumbnail::SetFrame )
        v10 = CDCompAbstractThumbnail::SetFrame(
                v8,
                (const struct DCompThumbnailFrameInfo *)&v13,
                (const struct DCompThumbnailFrameInfo *)&v11);
      else
        v10 = v9(v8, (const struct DCompThumbnailFrameInfo *)&v13, (const struct DCompThumbnailFrameInfo *)&v11);
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xDC,
          (unsigned int)"shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
          (const char *)(unsigned int)v10,
          v11);
    }
    else
    {
      v2 = (CDCompAbstractThumbnail *)*((_QWORD *)this + 76);
      v3 = *(void (**)(void))(*(_QWORD *)v2 + 216LL);
      if ( (char *)v3 == (char *)CDCompAbstractThumbnail::RemoveFrame )
        CDCompAbstractThumbnail::RemoveFrame(v2);
      else
        v3();
    }
  }
}
