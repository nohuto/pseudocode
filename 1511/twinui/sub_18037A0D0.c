/*
 * XREFs of sub_18037A0D0 @ 0x18037A0D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18037DA94 @ 0x18037DA94 (sub_18037DA94.c)
 *     sub_18037FFF0 @ 0x18037FFF0 (sub_18037FFF0.c)
 *     sub_1803824A0 @ 0x1803824A0 (sub_1803824A0.c)
 *     sub_1803825EC @ 0x1803825EC (sub_1803825EC.c)
 */

__int64 __fastcall sub_18037A0D0(__int64 a1, const wchar_t *a2)
{
  int v4; // esi
  __int64 v5; // rbx
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  if ( (qword_18075F640 & 2) != 0 )
    sub_1800E847C(a1, &stru_1806598C0, a2);
  v4 = sub_18037DA94(a1 - 16);
  if ( v4 >= 0 )
  {
    v7 = 0LL;
    sub_180008184(&v7);
    v4 = sub_18037FFF0(*(_QWORD *)(a1 + 56), a2, &v7);
    if ( v4 >= 0 )
    {
      v5 = v7;
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v7 + 704LL))(v7) != 6 )
      {
        v4 = sub_1803825EC(*(_QWORD *)(a1 + 64), a2);
        if ( v4 >= 0 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 96LL))(v5);
          if ( !*(_DWORD *)(a1 + 92) && *(_DWORD *)(a1 + 88) == 2 )
            v4 = sub_1803824A0(*(_QWORD *)(a1 + 64), a2, 7LL);
        }
      }
    }
    sub_180008184(&v7);
  }
  return (unsigned int)v4;
}
