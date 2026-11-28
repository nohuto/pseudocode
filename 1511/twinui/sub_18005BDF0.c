/*
 * XREFs of sub_18005BDF0 @ 0x18005BDF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005CB94 @ 0x18005CB94 (sub_18005CB94.c)
 *     sub_1800B2868 @ 0x1800B2868 (sub_1800B2868.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18005BDF0(__int64 a1, __int64 a2)
{
  _QWORD *v2; // r13
  char v5; // r12
  LANGID ThreadUILanguage; // ax
  __int64 *v8; // r15
  __int64 v9; // rdi
  HMENU v10; // rcx
  HMENU v11; // rcx
  HWND v12; // rcx

  v2 = (_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(a1 + 8) || (v5 = 1, !a2) )
    v5 = 0;
  if ( *v2 && !a2 )
  {
    v8 = (__int64 *)(a1 + 104);
    if ( *(_QWORD *)(a1 + 104) )
    {
      v9 = *v8;
      *(_BYTE *)(a1 + 290) = 1;
      (*(void (__fastcall **)(__int64, __int128 *, __int64, _QWORD))(*(_QWORD *)v9 + 32LL))(
        v9,
        &xmmword_1805EE448,
        -1LL,
        0LL);
      sub_1800CE624(v8);
    }
    v10 = *(HMENU *)(a1 + 296);
    if ( v10 )
    {
      DestroyMenu(v10);
      *(_QWORD *)(a1 + 296) = 0LL;
    }
    v11 = *(HMENU *)(a1 + 304);
    if ( v11 )
    {
      DestroyMenu(v11);
      *(_QWORD *)(a1 + 304) = 0LL;
    }
    v12 = *(HWND *)(a1 + 96);
    if ( v12 )
    {
      DestroyWindow(v12);
      *(_QWORD *)(a1 + 96) = 0LL;
    }
  }
  sub_1800B2868(v2, a2);
  if ( v5 )
  {
    ThreadUILanguage = GetThreadUILanguage();
    *(_BYTE *)(a1 + 312) = (unsigned int)sub_18005CB94(ThreadUILanguage) != 0;
  }
  return 0LL;
}
