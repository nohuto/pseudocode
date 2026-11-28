/*
 * XREFs of sub_1802D1A70 @ 0x1802D1A70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1802D1BB0 @ 0x1802D1BB0 (sub_1802D1BB0.c)
 */

__int64 __fastcall sub_1802D1A70(__int64 a1, char a2)
{
  bool v4; // zf
  int LastError; // eax

  sub_1800C57DC(a1 + 88);
  sub_1800C57DC(a1 + 64);
  sub_1800C57DC(a1 + 40);
  v4 = *(_QWORD *)(a1 + 24) == 0LL;
  *(_QWORD *)(a1 + 16) = off_18061DB18;
  if ( !v4 )
  {
    if ( !(unsigned __int8)sub_1802D1BB0(a1 + 16) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      RaiseException(LastError, 1u, 0, 0LL);
      __debugbreak();
    }
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
