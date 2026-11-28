/*
 * XREFs of sub_18048A308 @ 0x18048A308
 * Callers:
 *     sub_180489C50 @ 0x180489C50 (sub_180489C50.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18048A308(_QWORD *a1, __int64 a2)
{
  unsigned int v2; // r8d
  __int64 v3; // rdi

  v2 = 1;
  if ( !(_DWORD)a2 )
  {
    v3 = a1[14];
    goto LABEL_9;
  }
  a2 = (unsigned int)(a2 - 1);
  if ( !(_DWORD)a2 )
  {
    v3 = a1[30];
    goto LABEL_9;
  }
  a2 = (unsigned int)(a2 - 1);
  if ( !(_DWORD)a2 )
  {
    v3 = a1[34];
    goto LABEL_9;
  }
  if ( (_DWORD)a2 == 1 )
  {
    v3 = a1[32];
LABEL_9:
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v3 + 168LL))(v3, a2, 1LL);
    return 0;
  }
  return v2;
}
