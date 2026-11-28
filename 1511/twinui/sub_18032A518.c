/*
 * XREFs of sub_18032A518 @ 0x18032A518
 * Callers:
 *     sub_180329D70 @ 0x180329D70 (sub_180329D70.c)
 *     sub_18032AB30 @ 0x18032AB30 (sub_18032AB30.c)
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_18032C320 @ 0x18032C320 (sub_18032C320.c)
 */

__int64 __fastcall sub_18032A518(DirectUI::Element *a1, int a2)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rsi
  int v6; // ebp
  int v7; // r15d
  __int64 v8; // r12
  unsigned int *Children; // r14
  __int64 v10; // rcx
  unsigned int *v11; // rcx
  LONG cy; // edx
  struct DirectUI::Value *v14; // [rsp+70h] [rbp+18h] BYREF
  DirectUI::Value *v15; // [rsp+78h] [rbp+20h] BYREF

  v4 = StrToID(L"WorkspaceContainer");
  Descendent = DirectUI::Element::FindDescendent(a1, v4);
  v6 = sub_18032C320((_DWORD)a1, a2, (_DWORD)Descendent, 0, 0);
  if ( v6 >= 0 )
  {
    v7 = *((_DWORD *)a1 + 74);
    *((_DWORD *)a1 + 74) = 0;
    v15 = 0LL;
    v8 = 0LL;
    Children = (unsigned int *)DirectUI::Element::GetChildren(Descendent, &v15);
    v10 = *Children;
    if ( (v10 & 0xFFFFFFF) != 0 )
    {
      do
      {
        v14 = 0LL;
        if ( (v10 & 0x10000000) != 0 )
          v11 = (unsigned int *)*((_QWORD *)Children + 1);
        else
          v11 = Children + 2;
        cy = DirectUI::Element::GetExtent(*(DirectUI::Element **)&v11[2 * v8], &v14)->cy;
        if ( *((_DWORD *)a1 + 74) > cy )
          cy = *((_DWORD *)a1 + 74);
        *((_DWORD *)a1 + 74) = cy;
        sub_18021A9A4(&v14);
        v10 = *Children;
        v8 = (unsigned int)(v8 + 1);
      }
      while ( (unsigned int)v8 < (*Children & 0xFFFFFFF) );
    }
    if ( *((_DWORD *)a1 + 74) )
      *((_DWORD *)a1 + 75) = sub_18004C034(v10, 0);
    else
      *((_DWORD *)a1 + 74) = v7;
    sub_18021A9A4(&v15);
  }
  DirectUI::Element::DestroyAll(Descendent, 0);
  return (unsigned int)v6;
}
