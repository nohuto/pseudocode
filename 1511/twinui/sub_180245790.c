/*
 * XREFs of sub_180245790 @ 0x180245790
 * Callers:
 *     sub_18023C8A4 @ 0x18023C8A4 (sub_18023C8A4.c)
 *     sub_18023CFF4 @ 0x18023CFF4 (sub_18023CFF4.c)
 *     sub_18023D3D8 @ 0x18023D3D8 (sub_18023D3D8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004C4A8 @ 0x18004C4A8 (sub_18004C4A8.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_18024635C @ 0x18024635C (sub_18024635C.c)
 *     sub_18025A340 @ 0x18025A340 (sub_18025A340.c)
 */

bool __fastcall sub_180245790(__int64 a1, const WCHAR *a2)
{
  bool v2; // di
  __int64 v5; // rbx
  unsigned int v6; // ecx
  const WCHAR *v8; // [rsp+20h] [rbp-20h] BYREF
  __int64 v9; // [rsp+28h] [rbp-18h]
  __int64 v10; // [rsp+30h] [rbp-10h]
  __int64 v11; // [rsp+80h] [rbp+40h] BYREF
  RTL_SRWLOCK *v12; // [rsp+88h] [rbp+48h] BYREF

  v2 = 0;
  v11 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  sub_180008184(&v11);
  if ( (int)sub_18024635C(a1, &v11) >= 0
    && (sub_1800C57DC((__int64)&v8), v5 = v11, v9 = -1LL, v10 = -1LL, (int)sub_18025A340(v11, &v8) >= 0)
    && sub_18004C4A8(&v8, a2, -1) == 2 )
  {
    v2 = (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(v5 + 400)) <= 5;
  }
  else
  {
    sub_1800D466C((RTL_SRWLOCK *)(a1 + 280), &v12);
    v6 = *(_DWORD *)(a1 + 400);
    if ( v6 < 2 )
    {
      v2 = 1;
      *(_DWORD *)(a1 + 400) = v6 + 1;
    }
    sub_180133920(&v12);
  }
  sub_1800C57DC((__int64)&v8);
  sub_180008184(&v11);
  return v2;
}
