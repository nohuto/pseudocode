/*
 * XREFs of sub_180343EAC @ 0x180343EAC
 * Callers:
 *     sub_180345528 @ 0x180345528 (sub_180345528.c)
 *     sub_180345E80 @ 0x180345E80 (sub_180345E80.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180344068 @ 0x180344068 (sub_180344068.c)
 *     sub_180344EAC @ 0x180344EAC (sub_180344EAC.c)
 */

__int64 __fastcall sub_180343EAC(__int64 a1, __int64 a2, _DWORD *a3, _DWORD *a4, _BYTE *a5, _BYTE *a6, _BYTE *a7)
{
  __int64 v8; // r13
  _BYTE *v9; // rdi
  _BYTE *v11; // rax
  int v14; // ebx
  int v15; // ebp
  __int64 v16; // rdi
  int v17; // eax

  *a3 = -1;
  v8 = (__int64)a5;
  v9 = a6;
  v11 = a7;
  v14 = 0;
  *a5 = 0;
  *a4 = 1;
  *v9 = 1;
  *v11 = 0;
  if ( !*(_BYTE *)(a1 + 356) || !*(_BYTE *)(a1 + 357) )
  {
    v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 224) + 632LL))(
            *(_QWORD *)(a1 + 224),
            *(unsigned int *)(a1 + 256));
    if ( v15 < 0 )
      goto LABEL_8;
    v16 = *(_QWORD *)(a1 + 224);
    a5 = 0LL;
    v15 = (*(__int64 (__fastcall **)(__int64, _BYTE **, _QWORD))(*(_QWORD *)v16 + 240LL))(v16, &a5, 0LL);
    if ( v15 < 0 )
      goto LABEL_8;
    v17 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 168LL))(*(_QWORD *)(a1 + 24));
    v9 = a6;
    v14 = v17 - HIDWORD(a5);
  }
  v15 = sub_180344EAC(a1, *(_QWORD *)(a2 + 56), &a6);
  if ( v15 >= 0 )
    v15 = sub_180344068(a1, a2, (_DWORD)a6, v14, (__int64)a3, (__int64)a4, v8, (__int64)v9, (__int64)a7);
LABEL_8:
  if ( !*(_BYTE *)(a1 + 356) || !*(_BYTE *)(a1 + 357) )
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 224) + 640LL))(
      *(_QWORD *)(a1 + 224),
      *(unsigned int *)(a1 + 256));
  return (unsigned int)v15;
}
