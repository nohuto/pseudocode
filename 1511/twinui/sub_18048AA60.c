/*
 * XREFs of sub_18048AA60 @ 0x18048AA60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18048AA60(__int64 a1, DirectUI::Value *a2)
{
  __int64 ValueList; // rax
  DirectUI::Value **v5; // rcx
  int v6; // eax
  __int64 v7; // rax
  __int64 v8; // rcx
  int v9; // eax

  if ( a2
    && DirectUI::Value::GetType(a2) == 17
    && DirectUI::Value::GetValueList(a2)
    && (*(_DWORD *)DirectUI::Value::GetValueList(a2) & 0xFFFFFFF) != 0 )
  {
    ValueList = DirectUI::Value::GetValueList(a2);
    if ( (*(_DWORD *)ValueList & 0x10000000) != 0 )
      v5 = *(DirectUI::Value ***)(ValueList + 8);
    else
      v5 = (DirectUI::Value **)(ValueList + 8);
    DirectUI::Value::GetInt(*v5);
    *(_DWORD *)(a1 + 16) = v6;
    v7 = DirectUI::Value::GetValueList(a2);
    if ( (*(_DWORD *)v7 & 0x10000000) != 0 )
      v8 = *(_QWORD *)(v7 + 8);
    else
      v8 = v7 + 8;
    DirectUI::Value::GetInt(*(DirectUI::Value **)(v8 + 8));
    *(_DWORD *)(a1 + 20) = v9;
  }
  return 0LL;
}
