/*
 * XREFs of sub_1804CCDB0 @ 0x1804CCDB0
 * Callers:
 *     sub_1804CB730 @ 0x1804CB730 (sub_1804CB730.c)
 * Callees:
 *     sub_18004C07C @ 0x18004C07C (sub_18004C07C.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1804C2058 @ 0x1804C2058 (sub_1804C2058.c)
 *     sub_1804C941C @ 0x1804C941C (sub_1804C941C.c)
 *     sub_1804CCC44 @ 0x1804CCC44 (sub_1804CCC44.c)
 */

__int64 __fastcall sub_1804CCDB0(__int64 a1, __int64 a2, unsigned int a3)
{
  void *v5; // rax
  __int64 v6; // rbx
  int ObjectProperties; // edi
  unsigned int v8; // esi
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rdx
  _WORD *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v17; // [rsp+78h] [rbp+20h]

  v5 = operator new(0x14C8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v5 )
    v6 = sub_1804C941C((__int64)v5);
  else
    v6 = 0LL;
  if ( !v6 )
    return (unsigned int)-2147024882;
  ObjectProperties = sub_18004C07C((_WORD *)(v6 + 16), 260LL, a2);
  if ( ObjectProperties < 0 )
    goto LABEL_36;
  if ( (dword_180762A20 & 1) == 0 )
  {
    dword_180762554 = 1;
    dword_180762A20 |= 1u;
    xmmword_180762540 = xmmword_1806D2010;
    dword_180762550 = 10;
    xmmword_180762560 = xmmword_1806D2010;
    dword_180762570 = 10;
    qword_180762558 = 0LL;
    xmmword_180762580 = xmmword_1806AB4E0;
    dword_180762574 = 0;
    qword_180762578 = 0LL;
    dword_180762590 = 123;
    dword_180762594 = 0;
    qword_180762598 = 0LL;
  }
  ObjectProperties = DevGetObjectProperties(8LL, a2, 4LL, 3LL);
  if ( ObjectProperties < 0 )
    goto LABEL_36;
  v8 = 0;
  while ( v8 < a3 )
  {
    if ( *(_DWORD *)(v17 + 48LL * v8 + 16) != 10 )
      goto LABEL_40;
    v9 = *(_QWORD *)(v17 + 48LL * v8) - 0x101A47EFB725F130LL;
    if ( *(_QWORD *)(v17 + 48LL * v8) == 0x101A47EFB725F130LL )
      v9 = *(_QWORD *)(v17 + 48LL * v8 + 8) + 0x531461739FFD0E5BLL;
    if ( !v9
      && *(_DWORD *)(v17 + 48LL * v8 + 32) == 18
      && *(_DWORD *)(v17 + 48LL * v8 + 36)
      && (v10 = *(_QWORD *)(v17 + 48LL * v8 + 40)) != 0 )
    {
      v11 = 520LL;
      if ( *(_DWORD *)(v17 + 48LL * v8 + 20) == 1 )
        v12 = (_WORD *)(v6 + 2104);
      else
        v12 = (_WORD *)(v6 + 1064);
    }
    else
    {
LABEL_40:
      if ( *(_DWORD *)(v17 + 48LL * v8 + 16) != 123 )
        goto LABEL_31;
      v13 = *(_QWORD *)(v17 + 48LL * v8) - 0x4FE80C4A51236583LL;
      if ( *(_QWORD *)(v17 + 48LL * v8) == 0x4FE80C4A51236583LL )
        v13 = *(_QWORD *)(v17 + 48LL * v8 + 8) - 0x10F513EC6A161FB8LL;
      if ( v13 )
        goto LABEL_31;
      if ( *(_DWORD *)(v17 + 48LL * v8 + 32) != 18 )
        goto LABEL_31;
      if ( !*(_DWORD *)(v17 + 48LL * v8 + 36) )
        goto LABEL_31;
      v10 = *(_QWORD *)(v17 + 48LL * v8 + 40);
      if ( !v10 )
        goto LABEL_31;
      v12 = (_WORD *)(v6 + 536);
      v11 = 260LL;
    }
    ObjectProperties = sub_18004C07C(v12, v11, v10);
LABEL_31:
    ++v8;
    if ( ObjectProperties < 0 )
      break;
  }
  DevFreeObjectProperties(a3, v17);
  if ( ObjectProperties < 0 )
  {
LABEL_36:
    sub_1804C2058(v6);
    return (unsigned int)ObjectProperties;
  }
  v14 = v6 + 2104;
  if ( !*(_WORD *)(v6 + 2104) )
    v14 = v6 + 1064;
  *(_QWORD *)(v6 + 1056) = v14;
  return (unsigned int)sub_1804CCC44(a1, v6);
}
