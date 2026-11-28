/*
 * XREFs of sub_18031C854 @ 0x18031C854
 * Callers:
 *     sub_180310420 @ 0x180310420 (sub_180310420.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_180316338 @ 0x180316338 (sub_180316338.c)
 *     sub_180316AB4 @ 0x180316AB4 (sub_180316AB4.c)
 *     sub_180319A30 @ 0x180319A30 (sub_180319A30.c)
 *     sub_1803262DC @ 0x1803262DC (sub_1803262DC.c)
 *     sub_180327D40 @ 0x180327D40 (sub_180327D40.c)
 */

void __fastcall sub_18031C854(__int64 a1, __int64 a2, __int64 a3)
{
  DirectUI::Element *v5; // rax
  __int64 v6; // rcx
  int v7; // eax
  struct DirectUI::Element *v8; // rdx
  int v9; // r8d
  int v10; // r9d
  unsigned int v11; // eax
  int v12; // ecx
  int v13; // [rsp+58h] [rbp+10h] BYREF
  __int64 v14; // [rsp+60h] [rbp+18h] BYREF
  int v15; // [rsp+68h] [rbp+20h] BYREF
  int v16; // [rsp+6Ch] [rbp+24h]

  v14 = a3;
  if ( (*(_DWORD *)(a2 + 12) & 0xFFFFFFFD) != 0 )
    goto LABEL_18;
  sub_180319A30(a1, a2, a3);
  if ( !sub_18030546C(a1) )
    goto LABEL_11;
  if ( *(_DWORD *)(a2 + 20) == 4 )
  {
    if ( !*(_QWORD *)(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 408LL) && *(_DWORD *)(a2 + 12) == 2 )
    {
      v5 = (DirectUI::Element *)sub_18030546C(a1);
      if ( DirectUI::Element::IsDescendent(v5, *(struct DirectUI::Element **)a2) )
      {
        if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 352LL))(a1 + 8) )
        {
          v6 = *(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL));
          if ( *(float *)(v6 + 380) != 1.0 && !*(_DWORD *)(a2 + 64) )
          {
            v7 = *(_DWORD *)(a2 + 32);
            v8 = *(struct DirectUI::Element **)a2;
            v13 = 0;
            LODWORD(v14) = 0;
            v15 = v7;
            v16 = *(_DWORD *)(a2 + 36);
            sub_1803262DC(v6 + 344, (_DWORD)v8, (unsigned int)&v15, (unsigned int)&v13, (__int64)&v14);
            sub_180327D40(
              *(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 344,
              *(_DWORD *)(a1 + 376),
              v9,
              v10,
              1065353216);
            *(_BYTE *)(a2 + 8) = 1;
          }
        }
      }
    }
LABEL_11:
    if ( *(_DWORD *)(a2 + 20) == 4 && !*(_BYTE *)(a1 + 1362) && (*(_DWORD *)(a1 + 208) & 0x10000) != 0 )
      sub_180316AB4(a1);
  }
  v11 = *(_DWORD *)(a2 + 20);
  if ( v11 <= 8 )
  {
    v12 = 278;
    if ( _bittest(&v12, v11) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 304LL))(a1 + 8);
  }
LABEL_18:
  if ( *(_DWORD *)(a2 + 12) <= 1u && *(_DWORD *)(a2 + 20) == 1 )
    sub_180316338(a1);
}
