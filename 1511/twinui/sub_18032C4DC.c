/*
 * XREFs of sub_18032C4DC @ 0x18032C4DC
 * Callers:
 *     sub_180329D70 @ 0x180329D70 (sub_180329D70.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_18032A444 @ 0x18032A444 (sub_18032A444.c)
 *     sub_18032A64C @ 0x18032A64C (sub_18032A64C.c)
 *     sub_18032AC44 @ 0x18032AC44 (sub_18032AC44.c)
 *     sub_18032B6D4 @ 0x18032B6D4 (sub_18032B6D4.c)
 *     sub_18032BE40 @ 0x18032BE40 (sub_18032BE40.c)
 *     sub_18032C18C @ 0x18032C18C (sub_18032C18C.c)
 *     sub_18032C824 @ 0x18032C824 (sub_18032C824.c)
 *     sub_18032C880 @ 0x18032C880 (sub_18032C880.c)
 *     sub_1803FF020 @ 0x1803FF020 (sub_1803FF020.c)
 */

__int64 __fastcall sub_18032C4DC(__int64 a1, __int64 *a2)
{
  _QWORD *v2; // rbx
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned __int64 v7; // rbp
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // r15
  _OWORD *v11; // rdx
  bool KeyWithin; // al
  struct DirectUI::Element *v13; // rax
  _DWORD *Children; // rax
  unsigned int v15; // ecx
  unsigned __int64 v16; // rbx
  unsigned int v17; // eax
  int v18; // ebx
  __int64 v19; // rcx
  int v20; // eax
  DirectUI::Value *v22; // [rsp+40h] [rbp+8h] BYREF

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
  KeyWithin = DirectUI::Element::GetKeyWithin((DirectUI::Element *)a1);
  *(_BYTE *)(a1 + 330) = KeyWithin;
  if ( KeyWithin )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 232) + 168LL))(*(_QWORD *)(a1 + 232));
  if ( (qword_18075F640 & 8) != 0 )
    sub_18032C824(a1, a2);
  v22 = 0LL;
  v13 = sub_18032AC44((DirectUI::Element *)a1);
  Children = (_DWORD *)DirectUI::Element::GetChildren(v13, &v22);
  if ( Children )
    v15 = *Children & 0xFFFFFFF;
  else
    v15 = 0;
  v16 = a2[1];
  if ( v16 <= v15 )
  {
    if ( Children )
      v17 = *Children & 0xFFFFFFF;
    else
      v17 = 0;
    v16 = v17;
  }
  if ( v16 > 0x7FFFFFFF )
    goto LABEL_25;
  sub_18032A64C(a1);
  *(_DWORD *)(a1 + 332) = v16;
  if ( (int)sub_18032B6D4((DirectUI::Element *)a1, a2) < 0 )
    goto LABEL_25;
  v18 = sub_18032C880(a1);
  if ( v18 < 0 )
  {
    if ( sub_18032A444((_DWORD *)a1) )
    {
      v20 = sub_18032BE40(v19, a2, 0);
LABEL_26:
      v18 = v20;
      goto LABEL_27;
    }
LABEL_25:
    v20 = sub_18032C18C(a1, a2);
    goto LABEL_26;
  }
LABEL_27:
  sub_18021A9A4(&v22);
  return (unsigned int)v18;
}
