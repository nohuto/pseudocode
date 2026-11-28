/*
 * XREFs of sub_1C001C760 @ 0x1C001C760
 * Callers:
 *     sub_1C00178B0 @ 0x1C00178B0 (sub_1C00178B0.c)
 *     sub_1C001CB10 @ 0x1C001CB10 (sub_1C001CB10.c)
 *     sub_1C00390E0 @ 0x1C00390E0 (sub_1C00390E0.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0014A00 @ 0x1C0014A00 (sub_1C0014A00.c)
 *     sub_1C001A508 @ 0x1C001A508 (sub_1C001A508.c)
 *     sub_1C001C8D0 @ 0x1C001C8D0 (sub_1C001C8D0.c)
 *     sub_1C003DC80 @ 0x1C003DC80 (sub_1C003DC80.c)
 */

void __fastcall sub_1C001C760(_QWORD *Object)
{
  int *v1; // r14
  _QWORD *v3; // rdi
  __int64 v4; // rbp
  unsigned int v5; // esi
  __int64 v6; // rdx
  __int64 v7; // rcx
  _QWORD *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned int *v11; // rax
  __int64 v12; // r8
  unsigned int *v13; // rbp
  __int64 v14; // rdx
  __int64 v15; // rsi
  __int64 v16; // rcx
  ULONG_PTR *v17; // r14
  __int64 v18; // rdx

  v1 = (int *)Object[8];
  v3 = 0LL;
  sub_1C0014520((ULONG_PTR)v1, *v1, 0x4F444648u);
  v4 = (unsigned int)sub_1C0014A00((__int64)Object);
  if ( (v1[330] & 0x10) != 0 )
  {
    v3 = Object;
    v5 = 2 - ((_DWORD)v4 != 0);
  }
  else if ( (v1[332] & 0x100) != 0 )
  {
    v5 = 4 - ((_DWORD)v4 != 0);
    v3 = (_QWORD *)sub_1C003DC80(Object);
  }
  else
  {
    v5 = 5;
  }
  v6 = Object[8];
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_DWORD *)v7 = 1399353958;
    *(_QWORD *)(v7 + 8) = v5;
    *(_QWORD *)(v7 + 16) = v4;
    *(_QWORD *)(v7 + 24) = Object;
  }
  v1[1362] = v5;
  switch ( v5 )
  {
    case 1u:
      goto LABEL_13;
    case 2u:
      v8 = v3;
LABEL_8:
      sub_1C001C8D0(v8);
      break;
    case 3u:
LABEL_13:
      if ( v3 )
      {
        v11 = sub_1C001A508((__int64)v3, 1);
        v12 = Object[8];
        v13 = v11;
        if ( *(_QWORD *)(v12 + 40) )
        {
          v14 = *(_QWORD *)(v12 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
          *(_DWORD *)v14 = 828928614;
          *(_QWORD *)(v14 + 8) = v5;
          *(_QWORD *)(v14 + 16) = v3;
          *(_QWORD *)(v14 + 24) = Object;
        }
        v15 = 0LL;
        if ( v11 )
        {
          while ( (unsigned int)v15 < *v13 )
          {
            v16 = Object[8];
            v17 = *(ULONG_PTR **)&v13[2 * v15 + 2];
            if ( *(_QWORD *)(v16 + 40) )
            {
              v18 = *(_QWORD *)(v16 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
              *(_QWORD *)(v18 + 16) = 0LL;
              *(_QWORD *)(v18 + 24) = 0LL;
              *(_DWORD *)v18 = 845705830;
              *(_QWORD *)(v18 + 8) = v17;
            }
            sub_1C0014520(v17[8], *(_DWORD *)v17[8], 0x4F444648u);
            sub_1C001C8D0(v17);
            ObfDereferenceObject(v17);
            v15 = (unsigned int)(v15 + 1);
          }
          ExFreePoolWithTag(v13, 0x70627375u);
        }
      }
      break;
    case 5u:
      v8 = Object;
      goto LABEL_8;
  }
  v9 = Object[8];
  if ( *(_QWORD *)(v9 + 40) )
  {
    v10 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_QWORD *)(v10 + 8) = 0LL;
    *(_DWORD *)v10 = 862483046;
    *(_QWORD *)(v10 + 16) = v3;
    *(_QWORD *)(v10 + 24) = Object;
  }
  if ( v3 != Object )
  {
    if ( v3 )
      ObfDereferenceObject(v3);
  }
}
