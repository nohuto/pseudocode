/*
 * XREFs of sub_18048AB10 @ 0x18048AB10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18048AB10(_WORD *a1, DirectUI::Value *a2)
{
  signed int v4; // ebx
  __int64 ValueList; // r14
  unsigned int v6; // esi
  int v7; // ecx
  __int64 v8; // rcx
  DirectUI::Value *v9; // rcx
  const WCHAR *v10; // rax
  ATOM v11; // ax
  const WCHAR *v12; // rax
  const WCHAR *String; // rax

  if ( !a2 || DirectUI::Value::GetType(a2) != 17 )
    return (unsigned int)-2147467259;
  v4 = 0;
  ValueList = DirectUI::Value::GetValueList(a2);
  v6 = 0;
  v7 = *(_DWORD *)ValueList;
  if ( (*(_DWORD *)ValueList & 0xFFFFFFF) != 0 )
  {
    while ( 1 )
    {
      if ( v4 < 0 )
        return (unsigned int)v4;
      if ( (v7 & 0x10000000) != 0 )
        v8 = *(_QWORD *)(ValueList + 8);
      else
        v8 = ValueList + 8;
      v9 = *(DirectUI::Value **)(v8 + 8LL * v6);
      if ( !v6 )
      {
        String = (const WCHAR *)DirectUI::Value::GetString(v9);
        v11 = AddAtomW(String);
        a1[68] = v11;
        goto LABEL_14;
      }
      if ( v6 == 1 )
        break;
      if ( v6 == 2 )
      {
        v10 = (const WCHAR *)DirectUI::Value::GetString(v9);
        v11 = AddAtomW(v10);
        a1[70] = v11;
LABEL_14:
        v4 = v11 == 0 ? 0x8007000E : 0;
      }
      v7 = *(_DWORD *)ValueList;
      if ( ++v6 >= (*(_DWORD *)ValueList & 0xFFFFFFFu) )
      {
        if ( v4 < 0 )
          return (unsigned int)v4;
        goto LABEL_17;
      }
    }
    v12 = (const WCHAR *)DirectUI::Value::GetString(v9);
    v11 = AddAtomW(v12);
    a1[69] = v11;
    goto LABEL_14;
  }
LABEL_17:
  if ( !a1[68] || !a1[69] || !a1[70] )
    return (unsigned int)-2147467259;
  return (unsigned int)v4;
}
