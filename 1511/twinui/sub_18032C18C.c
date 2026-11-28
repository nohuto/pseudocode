/*
 * XREFs of sub_18032C18C @ 0x18032C18C
 * Callers:
 *     sub_180329D70 @ 0x180329D70 (sub_180329D70.c)
 *     sub_18032C4DC @ 0x18032C4DC (sub_18032C4DC.c)
 * Callees:
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_180320A90 @ 0x180320A90 (sub_180320A90.c)
 *     sub_18032A37C @ 0x18032A37C (sub_18032A37C.c)
 *     sub_18032AC44 @ 0x18032AC44 (sub_18032AC44.c)
 *     sub_18032C320 @ 0x18032C320 (sub_18032C320.c)
 *     sub_18032C824 @ 0x18032C824 (sub_18032C824.c)
 *     sub_1803FF020 @ 0x1803FF020 (sub_1803FF020.c)
 */

__int64 __fastcall sub_18032C18C(__int64 a1, __int64 *a2)
{
  _QWORD *v2; // rbx
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned __int64 v7; // rbp
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // r15
  _OWORD *v11; // rdx
  DirectUI::Element *v12; // rbp
  DirectUI::Value *Value; // rbx
  int v14; // eax
  int v15; // edi
  int v16; // ebx
  __int64 v17; // rcx
  unsigned int v18; // edx
  unsigned int v20[8]; // [rsp+38h] [rbp-20h] BYREF

  v2 = (_QWORD *)(a1 + 640);
  sub_1801E312C(a1 + 640);
  v7 = 0LL;
  if ( a2[1] )
  {
    v8 = 0LL;
    do
    {
      v9 = v2[1];
      v10 = *a2;
      if ( v9 != v2[3] || (int)sub_1803FF020(v2, v9 + 1, v5, v6) >= 0 )
      {
        ++v2[1];
        v11 = (_OWORD *)(32LL * v2[1] + *v2 - 32LL);
        if ( v11 )
        {
          *v11 = *(_OWORD *)(v8 + v10);
          v11[1] = *(_OWORD *)(v8 + v10 + 16);
        }
      }
      ++v7;
      v8 += 32LL;
    }
    while ( v7 < a2[1] );
  }
  v20[0] = 0;
  v12 = sub_18032AC44((DirectUI::Element *)a1);
  DirectUI::Element::StartDefer((DirectUI::Element *)a1, v20);
  DirectUI::Element::DestroyAll(v12, 1);
  Value = DirectUI::Element::GetValue(
            (DirectUI::Element *)a1,
            (const struct DirectUI::PropertyInfo *(*)(void))sub_180163F60,
            2,
            0LL);
  DirectUI::Value::GetInt(Value);
  v15 = v14;
  DirectUI::Value::Release(Value);
  v16 = sub_18032C320(a1, (_DWORD)a2, (_DWORD)v12, v15, 1);
  if ( v16 >= 0 && (qword_18075F640 & 8) != 0 )
  {
    sub_18032C824(a1, a2);
    if ( (qword_18075F640 & 8) != 0 )
      sub_180320A90(v17, &stru_18065A7C0, *(_QWORD *)(a1 + 320));
  }
  sub_1801E312C(a1 + 600);
  v18 = v20[0];
  *(_WORD *)(a1 + 632) = 0;
  if ( v18 )
    DirectUI::Element::EndDefer((DirectUI::Element *)a1, v18);
  if ( v16 < 0 )
    DirectUI::Element::DestroyAll(v12, 1);
  else
    sub_18032A37C(a1);
  return (unsigned int)v16;
}
