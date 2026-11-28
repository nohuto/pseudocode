/*
 * XREFs of sub_180315D04 @ 0x180315D04
 * Callers:
 *     sub_180310BC0 @ 0x180310BC0 (sub_180310BC0.c)
 *     sub_1803133C0 @ 0x1803133C0 (sub_1803133C0.c)
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     floorf @ 0x18015A7E6 (floorf.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_180317AF0 @ 0x180317AF0 (sub_180317AF0.c)
 *     sub_180339B9C @ 0x180339B9C (sub_180339B9C.c)
 */

void __fastcall sub_180315D04(__int64 a1, int a2)
{
  __int64 v4; // rcx
  const struct tagSIZE *Extent; // r14
  __int64 v6; // rcx
  float v7; // xmm7_4
  int v8; // r15d
  int v9; // ebp
  int v10; // eax
  float v11; // xmm7_4
  __int64 v12; // rdi
  int v13; // r13d
  __int64 v14; // rbx
  int v15; // ecx
  int v16; // r12d
  DirectUI::Element *v17; // rax
  LONG v18; // edx
  struct DirectUI::Value *v19[2]; // [rsp+20h] [rbp-58h] BYREF
  int v20; // [rsp+80h] [rbp+8h] BYREF
  int v21; // [rsp+90h] [rbp+18h] BYREF
  LONG v22; // [rsp+98h] [rbp+20h]

  if ( (*(_DWORD *)(a1 + 208) & 0x400) != 0
    && !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 352LL))(a1 + 8) )
  {
    v4 = *(int *)(a1 + 1016);
    v19[0] = 0LL;
    Extent = DirectUI::Element::GetExtent(*(DirectUI::Element **)(a1 + 16 * (v4 + 20)), v19);
    (*(void (__fastcall **)(_QWORD, int *, _QWORD))(**(_QWORD **)(a1 + 248) + 272LL))(*(_QWORD *)(a1 + 248), &v20, 0LL);
    v7 = (float)(int)sub_18004C034(v6, 0) / 100.0;
    v8 = (int)floorf((float)(v7 * 40.0) + 0.5);
    v9 = (int)floorf((float)(v7 * 5.0) + 0.5);
    (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 248) + 264LL))(*(_QWORD *)(a1 + 248), &v21);
    v10 = 0;
    v11 = v7 * 30.0;
    v12 = 2LL;
    if ( v21 - v8 > 0 )
      v10 = v21 - v8;
    v13 = v10 / 2;
    v14 = a1 + 320;
    v15 = (int)floorf(v11 + 0.5);
    if ( v13 >= v15 )
      v13 = v15;
    v22 = Extent->cy - a2;
    do
    {
      if ( *(_QWORD *)v14 )
      {
        v16 = sub_180339B9C(*(_QWORD *)(*(_QWORD *)v14 + 624LL));
        v17 = (DirectUI::Element *)sub_180317AF0(a1);
        if ( DirectUI::Element::IsRTL(v17) )
          v18 = v9 + Extent->cx - v16 - v8 - v20;
        else
          v18 = v20 - v9;
        DirectUI::Element::SetX(*(DirectUI::Element **)(*(_QWORD *)v14 + 624LL), v18);
        DirectUI::Element::SetY(*(DirectUI::Element **)(*(_QWORD *)v14 + 624LL), Extent->cy - v22 - v13 - v8);
      }
      v14 += 16LL;
      --v12;
    }
    while ( v12 );
    sub_18021A9A4(v19);
  }
}
