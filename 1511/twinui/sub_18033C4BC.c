/*
 * XREFs of sub_18033C4BC @ 0x18033C4BC
 * Callers:
 *     sub_18030CA10 @ 0x18030CA10 (sub_18030CA10.c)
 *     sub_1803116B0 @ 0x1803116B0 (sub_1803116B0.c)
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_18033C3EC @ 0x18033C3EC (sub_18033C3EC.c)
 *     sub_1805B7F10 @ 0x1805B7F10 (sub_1805B7F10.c)
 */

void __fastcall sub_18033C4BC(__int64 *a1, DirectUI::Element *a2)
{
  __int64 v4; // rax
  _DWORD *v5; // rax
  bool v6; // cf
  bool v7; // si
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rcx
  struct DirectUI::Element *v11; // rcx
  enum StructureChangeType v12; // edx
  __int64 v13; // rcx
  unsigned int v15[4]; // [rsp+28h] [rbp-10h] BYREF
  char v16; // [rsp+40h] [rbp+8h] BYREF
  char *v17; // [rsp+50h] [rbp+18h] BYREF

  if ( !*a1 )
    return;
  v4 = *a1 - 1;
  *a1 = v4;
  if ( v4 )
    return;
  v5 = (_DWORD *)a1[1];
  if ( !v5 || (v6 = *v5 < 2u, v16 = 1, v6) )
    v16 = 0;
  v7 = a1[2] != 0;
  v15[0] = 0;
  DirectUI::Element::StartDefer(a2, v15);
  v10 = a1[1];
  if ( v10 )
  {
    v17 = &v16;
    sub_18033C3EC(v10, (__int64)&v17);
  }
  if ( v16 )
  {
    v11 = a2;
    if ( v7 )
      v12 = StructureChangeType_ChildrenInvalidated;
    else
      v12 = StructureChangeType_ChildrenBulkAdded;
    goto LABEL_14;
  }
  if ( v7 )
  {
    v12 = StructureChangeType_ChildrenBulkRemoved;
    v11 = a2;
LABEL_14:
    DirectUI::EventManager::FireStructureChangedEvent(v11, v12);
  }
  v13 = a1[1];
  if ( v13 )
    sub_1805B7F10(v13, v8, v9);
  a1[2] = 0LL;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_1806597A0);
  if ( v15[0] )
    DirectUI::Element::EndDefer(a2, v15[0]);
}
