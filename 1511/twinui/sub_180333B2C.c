/*
 * XREFs of sub_180333B2C @ 0x180333B2C
 * Callers:
 *     sub_18032DCA4 @ 0x18032DCA4 (sub_18032DCA4.c)
 *     ?HasUnrealizedChores@ScheduleGroupSegmentBase@details@Concurrency@@IEAA_NXZ_1 @ 0x180333BD0 (-HasUnrealizedChores@ScheduleGroupSegmentBase@details@Concurrency@@IEAA_NXZ_1.c)
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_18030A118 @ 0x18030A118 (sub_18030A118.c)
 */

__int64 __fastcall sub_180333B2C(__int64 a1)
{
  __int64 v1; // rdi
  _DWORD *Children; // rax
  _DWORD *v4; // rbx
  __int64 v5; // rsi
  __int64 v6; // r14
  _DWORD *v7; // rcx
  __int64 v8; // rbx
  DirectUI::Value *v10; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0LL;
  v10 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(a1, &v10);
  v4 = Children;
  if ( Children && (*Children & 0xFFFFFFF) != 0 )
  {
    v5 = 0LL;
    v6 = *Children & 0xFFFFFFF;
    do
    {
      if ( (*v4 & 0x10000000) != 0 )
        v7 = (_DWORD *)*((_QWORD *)v4 + 1);
      else
        v7 = v4 + 2;
      if ( sub_18030A118(*(_QWORD *)&v7[v5]) )
        ++v1;
      v5 += 2LL;
      --v6;
    }
    while ( v6 );
  }
  v8 = *(unsigned int *)(a1 + 216);
  sub_18021A9A4(&v10);
  return v1 + v8;
}
