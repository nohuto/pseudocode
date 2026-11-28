/*
 * XREFs of sub_18057D7B8 @ 0x18057D7B8
 * Callers:
 *     sub_180470720 @ 0x180470720 (sub_180470720.c)
 *     sub_180470AA4 @ 0x180470AA4 (sub_180470AA4.c)
 *     sub_180470FBC @ 0x180470FBC (sub_180470FBC.c)
 *     sub_18057D7B8 @ 0x18057D7B8 (sub_18057D7B8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_18057D7B8 @ 0x18057D7B8 (sub_18057D7B8.c)
 */

void __fastcall sub_18057D7B8(__int64 a1, unsigned int (__fastcall *a2)(__int64, __int64), __int64 a3)
{
  __int64 v4; // rdi
  _DWORD *Children; // rax
  _DWORD *v6; // rbx
  unsigned int v7; // eax
  __int64 v8; // rbp
  _DWORD *v9; // rcx
  DirectUI::Value *v12; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0LL;
  if ( a2(a1, a3) )
  {
    v12 = 0LL;
    Children = (_DWORD *)DirectUI::Element::GetChildren(a1, &v12);
    v6 = Children;
    if ( Children )
    {
      v7 = *Children & 0xFFFFFFF;
      if ( v7 )
      {
        v8 = v7;
        do
        {
          if ( (*v6 & 0x10000000) != 0 )
            v9 = (_DWORD *)*((_QWORD *)v6 + 1);
          else
            v9 = v6 + 2;
          sub_18057D7B8(*(_QWORD *)&v9[v4], a2, a3);
          v4 += 2LL;
          --v8;
        }
        while ( v8 );
      }
    }
    sub_18021A9A4(&v12);
  }
}
