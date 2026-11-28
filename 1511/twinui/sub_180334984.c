/*
 * XREFs of sub_180334984 @ 0x180334984
 * Callers:
 *     sub_180334D18 @ 0x180334D18 (sub_180334D18.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_18030A118 @ 0x18030A118 (sub_18030A118.c)
 *     sub_18030A2A8 @ 0x18030A2A8 (sub_18030A2A8.c)
 */

char __fastcall sub_180334984(__int64 a1)
{
  char v1; // si
  _DWORD *Children; // rax
  _DWORD *v3; // r14
  unsigned int v4; // r15d
  unsigned int v5; // ebp
  __int64 v6; // r12
  _DWORD *v7; // rbx
  __int64 v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // rax
  DirectUI::Value *v12; // [rsp+58h] [rbp+10h] BYREF

  v1 = 0;
  v12 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(a1, &v12);
  v3 = Children;
  if ( Children )
  {
    v4 = 0;
    v5 = *Children & 0xFFFFFFF;
    if ( v5 )
    {
      v6 = 0LL;
      while ( 1 )
      {
        v7 = (*v3 & 0x10000000) != 0 ? (_DWORD *)*((_QWORD *)v3 + 1) : v3 + 2;
        v8 = *(_QWORD *)&v7[v6];
        v9 = sub_18030A2A8(v8);
        v10 = sub_18030A118(v8);
        if ( v9 )
        {
          if ( v10 && !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v10 + 72LL))(v10) )
            break;
        }
        ++v4;
        v6 += 2LL;
        if ( v4 >= v5 )
          goto LABEL_13;
      }
      v1 = 1;
    }
  }
LABEL_13:
  sub_18021A9A4(&v12);
  return v1;
}
