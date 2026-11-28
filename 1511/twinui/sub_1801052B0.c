/*
 * XREFs of sub_1801052B0 @ 0x1801052B0
 * Callers:
 *     sub_18001A620 @ 0x18001A620 (sub_18001A620.c)
 *     sub_18001C0B0 @ 0x18001C0B0 (sub_18001C0B0.c)
 *     sub_1800D7BF8 @ 0x1800D7BF8 (sub_1800D7BF8.c)
 *     sub_1800F5170 @ 0x1800F5170 (sub_1800F5170.c)
 *     sub_180114ED0 @ 0x180114ED0 (sub_180114ED0.c)
 * Callees:
 *     sub_1800BF530 @ 0x1800BF530 (sub_1800BF530.c)
 */

__int64 __fastcall sub_1801052B0(__int64 a1, int a2, _DWORD *a3)
{
  unsigned int v6; // ebp
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  int v13; // eax
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  sub_1800BF530(&SRWLock, (RTL_SRWLOCK *)(a1 + 96));
  *a3 = 0;
  v6 = 0;
  if ( a2 )
  {
    v7 = a2 - 1;
    if ( !v7 )
    {
      v13 = *(unsigned __int8 *)(a1 + 105);
      goto LABEL_10;
    }
    v8 = v7 - 1;
    if ( !v8 )
    {
      v13 = *(unsigned __int8 *)(a1 + 106);
      goto LABEL_10;
    }
    v9 = v8 - 1;
    if ( !v9 )
    {
      v13 = *(unsigned __int8 *)(a1 + 108);
      goto LABEL_10;
    }
    v10 = v9 - 1;
    if ( !v10 )
    {
      v13 = *(unsigned __int8 *)(a1 + 107);
      goto LABEL_10;
    }
    v11 = v10 - 1;
    if ( !v11 )
    {
      v13 = *(unsigned __int8 *)(a1 + 109);
      goto LABEL_10;
    }
    v12 = v11 - 1;
    if ( !v12 )
    {
      v13 = *(unsigned __int8 *)(a1 + 110);
      goto LABEL_10;
    }
    if ( v12 == 1 )
    {
      v13 = *(unsigned __int8 *)(a1 + 111);
LABEL_10:
      *a3 = v13;
      goto LABEL_11;
    }
    v6 = -2147467259;
  }
  else
  {
    *a3 = *(unsigned __int8 *)(a1 + 104);
  }
LABEL_11:
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  return v6;
}
