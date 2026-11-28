/*
 * XREFs of sub_1804B2CB0 @ 0x1804B2CB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801EF2C8 @ 0x1801EF2C8 (sub_1801EF2C8.c)
 *     sub_1804B33FC @ 0x1804B33FC (sub_1804B33FC.c)
 */

void __fastcall sub_1804B2CB0(DirectUI::Element *a1, __int64 *a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 (*v6)(void); // [rsp+38h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) != 2 )
    goto LABEL_18;
  v6 = DirectUI::TouchButton::Click;
  if ( sub_1801EF2C8(a2 + 1, (__int64 (__fastcall **)(char *))&v6) )
  {
    v4 = *a2;
    if ( *a2 == *((_QWORD *)a1 + 36) )
    {
      v5 = 1LL;
LABEL_13:
      sub_1804B33FC(a1, v5);
      *((_BYTE *)a2 + 16) = 1;
      goto LABEL_14;
    }
    if ( v4 == *((_QWORD *)a1 + 38) )
    {
      v5 = 4LL;
      goto LABEL_13;
    }
    if ( v4 == *((_QWORD *)a1 + 39) )
    {
      v5 = 8LL;
      goto LABEL_13;
    }
    if ( v4 == *((_QWORD *)a1 + 37) )
    {
      v5 = 2LL;
      goto LABEL_13;
    }
    if ( v4 == *((_QWORD *)a1 + 40) )
    {
      v5 = 16LL;
      goto LABEL_13;
    }
  }
LABEL_14:
  v6 = (__int64 (*)(void))DirectUI::Element::KeyboardNavigate;
  if ( sub_1801EF2C8(a2 + 1, (__int64 (__fastcall **)(char *))&v6)
    && *((_DWORD *)a2 + 8) == 12
    && *a2 == *((_QWORD *)a1 + 41) )
  {
    *((_BYTE *)a2 + 16) = 1;
  }
LABEL_18:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(a1, (struct DirectUI::Event *)a2);
}
