/*
 * XREFs of sub_180460A00 @ 0x180460A00
 * Callers:
 *     sub_18045A960 @ 0x18045A960 (sub_18045A960.c)
 *     sub_18045BBA4 @ 0x18045BBA4 (sub_18045BBA4.c)
 * Callees:
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180455FD4 @ 0x180455FD4 (sub_180455FD4.c)
 */

int __fastcall sub_180460A00(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebp
  int v5; // esi
  __int64 v6; // rcx
  int result; // eax
  DirectUI::Element *v8; // rcx
  DirectUI::Element *v9; // rcx
  __int64 v10; // rsi
  _BYTE v11[8]; // [rsp+20h] [rbp-48h] BYREF
  void *v12; // [rsp+28h] [rbp-40h]
  int v13; // [rsp+40h] [rbp-28h]
  ULONG v14; // [rsp+70h] [rbp+8h] BYREF
  ULONG v15; // [rsp+80h] [rbp+18h] BYREF

  v4 = sub_180140BA4(0x408u);
  v5 = 0;
  result = sub_180455FD4(v6, a2, &v14, &v15);
  if ( result >= 0 )
  {
    v4 = v14;
    result = (unsigned __int8)v15;
    LOBYTE(v5) = BYTE2(v15) + 5 * BYTE1(v15) + 2 * (unsigned __int8)v15 > 1024;
    v5 += 2;
  }
  if ( v4 != *(_DWORD *)(a1 + 1264) || v5 != *(_DWORD *)(a1 + 1268) )
  {
    if ( v5 != *(_DWORD *)(a1 + 1268) )
    {
      v8 = *(DirectUI::Element **)(a1 + 560);
      v12 = off_18075DEE0;
      v13 = v5;
      DirectUI::Element::BroadcastEvent(v8, (struct DirectUI::Event *)v11);
    }
    v9 = *(DirectUI::Element **)(a1 + 560);
    *(_DWORD *)(a1 + 1264) = v4;
    *(_DWORD *)(a1 + 1268) = v5;
    result = DirectUI::Element::SetBackgroundColor(v9, v4);
    v10 = *(_QWORD *)(a1 + 768);
    if ( v10 )
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)v10 + 48LL))(
               *(_QWORD *)(a1 + 768),
               *(unsigned int *)(a1 + 1264),
               *(unsigned int *)(a1 + 1268));
  }
  return result;
}
