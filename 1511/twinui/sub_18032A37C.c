/*
 * XREFs of sub_18032A37C @ 0x18032A37C
 * Callers:
 *     sub_180329D70 @ 0x180329D70 (sub_180329D70.c)
 *     sub_18032AFE0 @ 0x18032AFE0 (sub_18032AFE0.c)
 *     sub_18032C18C @ 0x18032C18C (sub_18032C18C.c)
 *     sub_18032C880 @ 0x18032C880 (sub_18032C880.c)
 *     sub_18032CB80 @ 0x18032CB80 (sub_18032CB80.c)
 *     sub_18032D004 @ 0x18032D004 (sub_18032D004.c)
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_18032A344 @ 0x18032A344 (sub_18032A344.c)
 *     sub_18032AC44 @ 0x18032AC44 (sub_18032AC44.c)
 */

void __fastcall sub_18032A37C(__int64 a1)
{
  unsigned int v1; // esi
  __int64 v3; // rax
  _DWORD *Children; // rax
  _DWORD *v5; // rdi
  int v6; // ecx
  _DWORD *v7; // rax
  DirectUI::Value *v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  v8 = 0LL;
  v3 = sub_18032AC44();
  Children = (_DWORD *)DirectUI::Element::GetChildren(v3, &v8);
  v5 = Children;
  if ( Children )
  {
    v6 = *Children;
    if ( (*Children & 0xFFFFFFF) != 0 )
    {
      do
      {
        if ( (v6 & 0x10000000) != 0 )
          v7 = (_DWORD *)*((_QWORD *)v5 + 1);
        else
          v7 = v5 + 2;
        sub_18032A344(a1, *(_QWORD *)&v7[2 * v1]);
        v6 = *v5;
        ++v1;
      }
      while ( v1 < (*v5 & 0xFFFFFFFu) );
    }
  }
  sub_18032A344(a1, *(_QWORD *)(a1 + 288));
  sub_18021A9A4(&v8);
}
