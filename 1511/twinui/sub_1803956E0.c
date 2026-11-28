/*
 * XREFs of sub_1803956E0 @ 0x1803956E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005810C @ 0x18005810C (sub_18005810C.c)
 *     sub_180203D94 @ 0x180203D94 (sub_180203D94.c)
 */

__int64 __fastcall sub_1803956E0(__int64 a1, char a2)
{
  _QWORD **v4; // rcx

  v4 = *(_QWORD ***)(a1 + 48);
  *(_QWORD *)(a1 + 48) = 0LL;
  if ( v4 )
    sub_180203D94(v4);
  if ( *(int *)(a1 + 32) >= 0 )
  {
    sub_18005810C(&stru_18075D7B0);
    *(_DWORD *)(a1 + 32) = -2147024875;
  }
  *(_DWORD *)(a1 + 28) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
