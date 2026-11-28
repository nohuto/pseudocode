/*
 * XREFs of sub_1803193D0 @ 0x1803193D0
 * Callers:
 *     sub_1803168D4 @ 0x1803168D4 (sub_1803168D4.c)
 *     sub_18031ED60 @ 0x18031ED60 (sub_18031ED60.c)
 * Callees:
 *     sub_18005652C @ 0x18005652C (sub_18005652C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_180309A68 @ 0x180309A68 (sub_180309A68.c)
 *     sub_18030A050 @ 0x18030A050 (sub_18030A050.c)
 *     sub_18030A118 @ 0x18030A118 (sub_18030A118.c)
 *     sub_18030A2A8 @ 0x18030A2A8 (sub_18030A2A8.c)
 *     sub_18030A370 @ 0x18030A370 (sub_18030A370.c)
 *     sub_180315840 @ 0x180315840 (sub_180315840.c)
 *     sub_18031FC2C @ 0x18031FC2C (sub_18031FC2C.c)
 *     sub_1803204CC @ 0x1803204CC (sub_1803204CC.c)
 *     sub_180323D28 @ 0x180323D28 (sub_180323D28.c)
 */

__int64 __fastcall sub_1803193D0(__int64 a1, __int64 a2, DirectUI::Element *a3, char a4)
{
  unsigned int v4; // edi
  int v8; // esi
  DirectUI::Element *v9; // rcx
  __int64 v10; // rsi
  DirectUI::HWNDElement *v11; // rax
  struct HGADGET__ *DisplayNode; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rdx
  void (__fastcall ***v16)(_QWORD, __int64); // rax
  __int64 v17; // rdx
  __int64 v18; // rax
  _QWORD v20[9]; // [rsp+30h] [rbp-48h] BYREF
  DirectUI::Element *v21; // [rsp+80h] [rbp+8h] BYREF
  int v22; // [rsp+88h] [rbp+10h] BYREF
  DirectUI::Element *v23; // [rsp+90h] [rbp+18h] BYREF

  v23 = a3;
  v22 = a2;
  v4 = a2;
  v21 = (DirectUI::Element *)(unsigned int)a2;
  if ( (int)sub_180309A68((_QWORD *)(a1 + 400), a2, &v21, v20) < 0
    || (v8 = DirectUI::Element::SetSelected(a3, 1), v8 >= 0) )
  {
    v8 = DirectUI::Element::SetLayoutPos(a3, -2);
    if ( v8 >= 0 )
    {
      v8 = DirectUI::Element::SetAccessible(a3, 1);
      if ( v8 >= 0 )
      {
        v8 = sub_18031FC2C(a1, a3, 0LL);
        if ( v8 >= 0 )
        {
          if ( *(_DWORD *)(a1 + 380) == v4 )
          {
            v9 = *(DirectUI::Element **)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL));
            if ( v9 )
            {
              if ( DirectUI::Element::GetKeyWithin(v9) )
              {
                *(_DWORD *)(a1 + 384) = v4;
                v10 = sub_18030A118((__int64)a3);
                if ( v10 )
                {
                  v11 = (DirectUI::HWNDElement *)sub_18005652C(*(_QWORD *)(a1 + 304));
                  if ( v11 )
                  {
                    if ( DirectUI::HWNDElement::ShowFocus(v11)
                      || *(_BYTE *)(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 426LL) )
                    {
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 104LL))(v10);
                    }
                  }
                }
              }
            }
          }
          v8 = sub_1803204CC(a1, v4, a3);
        }
      }
    }
  }
  if ( *(_BYTE *)(a1 + 1362) )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(a3);
    SetGadgetFlags(DisplayNode, 256LL, 256LL);
  }
  if ( v8 >= 0 && (*(_BYTE *)(a1 + 208) & 0x20) != 0 )
  {
    if ( *(_QWORD *)(a1 + 1000) )
    {
      v13 = sub_18030A370((__int64)a3);
      if ( v13 )
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v13 + 24LL))(v13, v4, *(_QWORD *)(a1 + 1000));
    }
  }
  v14 = sub_18030A050((__int64)a3);
  if ( v14 )
  {
    LOBYTE(v15) = *(_BYTE *)(a1 + 1367);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 16LL))(v14, v15);
  }
  v16 = (void (__fastcall ***)(_QWORD, __int64))sub_18030A2A8((__int64)a3);
  if ( v16 )
  {
    LOBYTE(v17) = *(_BYTE *)(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 556LL) & 1;
    (**v16)(v16, v17);
  }
  if ( v8 >= 0 )
  {
    if ( a4 && sub_18030546C(a1) )
    {
      v18 = sub_18030546C(a1);
      v8 = sub_180315840(v18 + 216, 0, &v22, &v23);
    }
    if ( v8 >= 0 )
    {
      v8 = 0;
      v21 = a3;
      if ( *(_QWORD *)(a1 + 976) )
      {
        v8 = DirectUI::Element::SetAccessible(a3, 0);
        if ( v8 >= 0 )
          return (unsigned int)sub_180323D28(a1 + 984, &v21);
      }
    }
  }
  return (unsigned int)v8;
}
