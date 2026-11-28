/*
 * XREFs of sub_180308514 @ 0x180308514
 * Callers:
 *     sub_180307660 @ 0x180307660 (sub_180307660.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802F6020 @ 0x1802F6020 (sub_1802F6020.c)
 *     sub_180305528 @ 0x180305528 (sub_180305528.c)
 *     sub_18030733C @ 0x18030733C (sub_18030733C.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_180308514(__int64 a1, _QWORD *a2)
{
  HSTRING v3; // rbx
  int v4; // ebx
  unsigned int v5; // r14d
  __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // rdi
  DirectUI::Element *Descendent; // r15
  PCWSTR StringRawBuffer; // rax
  const unsigned __int16 *v13; // rax
  const unsigned __int16 *v14; // rax
  __int64 v15; // rdx
  DirectUI::Element **v16; // rcx
  __int64 v18; // [rsp+20h] [rbp-60h] BYREF
  HSTRING v19; // [rsp+28h] [rbp-58h] BYREF
  __int64 v20; // [rsp+30h] [rbp-50h] BYREF
  HSTRING string; // [rsp+38h] [rbp-48h] BYREF
  unsigned int v22; // [rsp+40h] [rbp-40h] BYREF
  BOOL hasEmbedNull; // [rsp+44h] [rbp-3Ch] BYREF
  BOOL v24; // [rsp+48h] [rbp-38h] BYREF
  DirectUI::Element *v25; // [rsp+50h] [rbp-30h] BYREF
  HSTRING v26; // [rsp+58h] [rbp-28h] BYREF

  v20 = 0LL;
  v3 = *sub_1802F6020(&v26);
  sub_180008184(&v20);
  v4 = sub_18030733C((__int64)v3, &v20);
  if ( v4 >= 0 )
  {
    v5 = 0;
    v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v20 + 56LL))(v20, &v22);
    if ( v4 >= 0 )
    {
      while ( 1 )
      {
        if ( v5 >= v22 )
          goto LABEL_27;
        v18 = 0LL;
        v6 = v20;
        sub_180008184(&v18);
        v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, v5, &v18);
        if ( v4 >= 0 )
          break;
LABEL_26:
        sub_180008184(&v18);
        ++v5;
        if ( v4 < 0 )
          goto LABEL_27;
      }
      string = 0LL;
      v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v18 + 48LL))(v18, &string);
      if ( v4 >= 0 )
      {
        WindowsStringHasEmbeddedNull(string, &hasEmbedNull);
        if ( hasEmbedNull )
        {
          v4 = -2147467259;
          goto LABEL_24;
        }
        v19 = 0LL;
        v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v18 + 56LL))(v18, &v19);
        if ( v4 < 0 )
          goto LABEL_22;
        if ( v19 )
        {
          WindowsStringHasEmbeddedNull(v19, &v24);
          if ( v24 )
          {
            v4 = -2147467259;
          }
          else
          {
            v4 = sub_180305528(v8, v7, (int)L"SummaryGridPickerNameTileElement", &v25);
            if ( v4 >= 0 )
            {
              v9 = StrToID(L"ContentLineBottom");
              v10 = v25;
              Descendent = DirectUI::Element::FindDescendent(v25, v9);
              if ( Descendent )
              {
                StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                v4 = sub_1800C58B0((__int64)v10 + 384, (__int64)StringRawBuffer, 0xFFFFFFFFFFFFFFFFuLL);
                if ( v4 >= 0 )
                {
                  v13 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v19, 0LL);
                  DirectUI::Element::SetContentString(Descendent, v13);
                  v14 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v19, 0LL);
                  DirectUI::Element::SetAccName(v10, v14);
                  v15 = a2[1];
                  v4 = 0;
                  if ( v15 != a2[3] || (v4 = sub_18051ECDC(a2, v15 + 1), v4 >= 0) )
                  {
                    v16 = (DirectUI::Element **)(*a2 + 8 * a2[1]++);
                    if ( v16 )
                      *v16 = v10;
                  }
                  if ( v4 >= 0 )
                    goto LABEL_22;
                }
              }
              else
              {
                v4 = -2147467259;
              }
              DirectUI::Element::Destroy(v10, 1);
            }
          }
LABEL_22:
          if ( v19 )
            WindowsDeleteString(v19);
        }
      }
LABEL_24:
      if ( string )
        WindowsDeleteString(string);
      goto LABEL_26;
    }
  }
LABEL_27:
  sub_180008184(&v20);
  return (unsigned int)v4;
}
