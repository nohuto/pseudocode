/*
 * XREFs of sub_1805C8E54 @ 0x1805C8E54
 * Callers:
 *     sub_1805C0E80 @ 0x1805C0E80 (sub_1805C0E80.c)
 *     sub_1805C8D80 @ 0x1805C8D80 (sub_1805C8D80.c)
 *     sub_1805C923C @ 0x1805C923C (sub_1805C923C.c)
 * Callees:
 *     sub_1800DA6B4 @ 0x1800DA6B4 (sub_1800DA6B4.c)
 */

__int64 __fastcall sub_1805C8E54(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  int v3; // eax
  _DWORD *v5; // rdx
  unsigned __int64 v6; // r9
  __int64 v7; // r10
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // r11
  __int64 v10; // rbx
  int v11; // r10d
  _DWORD *v12; // r8
  __int128 v14; // [rsp+20h] [rbp-18h] BYREF

  *a3 = -1;
  v3 = *(_DWORD *)(a1 + 84);
  *(_QWORD *)&v14 = 0LL;
  DWORD2(v14) = v3;
  HIDWORD(v14) = *(_DWORD *)(a1 + 92);
  if ( sub_1800DA6B4(&v14, a2) )
  {
    v8 = *(_QWORD *)(v7 + 16);
    v9 = v6;
    if ( v8 )
    {
      v10 = *(_QWORD *)(v7 + 8);
      v11 = *(_DWORD *)(v7 + 116);
      while ( 1 )
      {
        if ( **(_DWORD **)v10 != v11 )
        {
          v14 = *(_OWORD *)(*(_QWORD *)v10 + 56LL);
          if ( sub_1800DA6B4(&v14, v5) )
            break;
        }
        ++v9;
        v10 += 8LL;
        if ( v9 >= v8 )
          return (unsigned int)v6;
      }
      *a3 = *v12;
    }
  }
  else
  {
    LODWORD(v6) = -2147024809;
  }
  return (unsigned int)v6;
}
