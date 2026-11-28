/*
 * XREFs of NtfsPrepareFcbForRemoval @ 0x1C0015B30
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C0015E20 (NtfsTeardownFromLcb.c)
 *     NtfsTeardownStructures @ 0x1C00DC6B0 (NtfsTeardownStructures.c)
 * Callees:
 *     NtfsRemoveScb @ 0x1C00DC960 (NtfsRemoveScb.c)
 */

bool __fastcall NtfsPrepareFcbForRemoval(__int64 a1, __int64 a2, _QWORD *a3, unsigned __int8 a4)
{
  _QWORD *v5; // rbx
  _QWORD *v9; // rdi
  _QWORD *v10; // rdi
  _QWORD *v12; // rdi
  _QWORD *v13; // rcx
  _QWORD *v14; // rax
  _QWORD *v15; // rax

  v5 = (_QWORD *)(a2 + 56);
  v9 = 0LL;
  while ( (_QWORD *)*v5 != v5 )
  {
    if ( a3 )
    {
      v9 = a3;
    }
    else
    {
      if ( v9 )
        v10 = (_QWORD *)v9[19];
      else
        v10 = (_QWORD *)*v5;
      if ( v10 == v5 )
        return 0;
      v9 = v10 - 19;
      if ( !v9 )
        return 0;
    }
    if ( *((_DWORD *)v9 + 60) != 32 || (v9[62] & 0x40) != 0 || *v5 == *(_QWORD *)(a2 + 64) )
    {
      if ( (unsigned __int8)NtfsRemoveScb(a1, v9, a4) )
      {
        v9 = 0LL;
        a3 = 0LL;
      }
      else if ( a3 )
      {
        return 0;
      }
    }
    else
    {
      v12 = v9 + 19;
      if ( (_QWORD *)*v12 == v5 )
        return 0;
      v13 = (_QWORD *)*v12;
      v14 = (_QWORD *)v12[1];
      if ( *(_QWORD **)(*v12 + 8LL) != v12 || (_QWORD *)*v14 != v12 )
        __fastfail(3u);
      *v14 = v13;
      v13[1] = v14;
      v15 = (_QWORD *)v5[1];
      *v12 = v5;
      v12[1] = v15;
      if ( (_QWORD *)*v15 != v5 )
        __fastfail(3u);
      *v15 = v12;
      v5[1] = v12;
      v9 = 0LL;
      a3 = 0LL;
    }
  }
  return !*(_DWORD *)(a2 + 24);
}
