/*
 * XREFs of ?_LockSizeMatchEvent@@YAHPEBUCHANGELOCK@@@Z @ 0x18007A210
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180035640 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _LockSizeMatchEvent(const struct CHANGELOCK *a1)
{
  _WORD *v1; // rdx
  unsigned int v2; // r8d
  int v3; // r9d
  _WORD *v4; // rdx
  unsigned int v5; // r9d
  int v6; // eax

  v1 = (_WORD *)*((_QWORD *)a1 + 1);
  v2 = 0;
  v3 = 0;
  if ( v1 )
  {
    v3 = 2;
    do
    {
      if ( !*v1 )
        break;
      v3 += (unsigned __int16)*v1;
      v1 = (_WORD *)((char *)v1 + (unsigned __int16)*v1);
    }
    while ( v1 );
  }
  v4 = (_WORD *)*((_QWORD *)a1 + 2);
  v5 = (v3 + 7) & 0xFFFFFFF8;
  v6 = 0;
  if ( v4 )
  {
    v6 = 2;
    do
    {
      if ( !*v4 )
        break;
      v6 += (unsigned __int16)*v4;
      v4 = (_WORD *)((char *)v4 + (unsigned __int16)*v4);
    }
    while ( v4 );
  }
  LOBYTE(v2) = v5 + v6 + 48 == *(_DWORD *)(*((_QWORD *)a1 + 3) + 4LL);
  return v2;
}
