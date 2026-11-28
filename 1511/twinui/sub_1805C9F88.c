/*
 * XREFs of sub_1805C9F88 @ 0x1805C9F88
 * Callers:
 *     sub_1805C18F0 @ 0x1805C18F0 (sub_1805C18F0.c)
 *     sub_1805C21B0 @ 0x1805C21B0 (sub_1805C21B0.c)
 * Callees:
 *     sub_1802F2610 @ 0x1802F2610 (sub_1802F2610.c)
 *     sub_1805C1BA0 @ 0x1805C1BA0 (sub_1805C1BA0.c)
 */

char __fastcall sub_1805C9F88(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rax
  __int64 v3; // r9
  int v4; // r10d
  int v5; // r11d
  _DWORD *v6; // rdx
  char v7; // r8
  __int64 v8; // r9
  int v9; // r11d
  __int64 v10; // rcx
  int v11; // edx
  _DWORD v13[3]; // [rsp+20h] [rbp-28h] BYREF
  int v14; // [rsp+2Ch] [rbp-1Ch]
  char v15; // [rsp+30h] [rbp-18h]

  v1 = *(_QWORD *)(a1 + 16);
  v14 = -1;
  v15 = 0;
  v13[0] = 0;
  v13[1] = v1;
  v13[2] = 1;
  while ( 1 )
  {
    LOBYTE(v2) = sub_1805C1BA0((__int64)v13);
    if ( !(_BYTE)v2 )
      break;
    v2 = *(_QWORD *)(v3 + 8);
    v6 = *(_DWORD **)(v2 + 8LL * v14);
    if ( *v6 == v4 )
    {
      if ( v6[6] == 3 && v6[11] == v5 )
      {
        LOBYTE(v2) = sub_1805C1BA0((__int64)v13);
        if ( (_BYTE)v2 )
        {
          v2 = *(_QWORD *)(v8 + 8);
          v10 = *(_QWORD *)(v2 + 8LL * v14);
          if ( *(_DWORD *)(v10 + 24) == 3 )
          {
            if ( v7 )
            {
              if ( *(_DWORD *)(v10 + 44) != 2 )
                return v2;
              v11 = 1;
            }
            else
            {
              if ( *(_DWORD *)(v10 + 44) == v9 )
                return v2;
              v11 = 2;
            }
            LOBYTE(v2) = sub_1802F2610(v10, v11);
          }
        }
      }
      return v2;
    }
  }
  return v2;
}
