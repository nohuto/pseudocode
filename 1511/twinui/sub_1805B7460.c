/*
 * XREFs of sub_1805B7460 @ 0x1805B7460
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802F0274 @ 0x1802F0274 (sub_1802F0274.c)
 *     sub_1802F45F4 @ 0x1802F45F4 (sub_1802F45F4.c)
 *     sub_18034C798 @ 0x18034C798 (sub_18034C798.c)
 *     sub_1805B01AC @ 0x1805B01AC (sub_1805B01AC.c)
 *     sub_1805B4100 @ 0x1805B4100 (sub_1805B4100.c)
 *     sub_1805BAD80 @ 0x1805BAD80 (sub_1805BAD80.c)
 *     sub_1805BCBB8 @ 0x1805BCBB8 (sub_1805BCBB8.c)
 *     sub_1805C6034 @ 0x1805C6034 (sub_1805C6034.c)
 */

__int64 __fastcall sub_1805B7460(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  __int64 v4; // r14
  unsigned __int64 v6; // r12
  unsigned int v7; // r15d
  __int64 v8; // rcx
  __int64 v9; // rbx
  unsigned int v10; // r14d
  _DWORD *v11; // rax
  bool v12; // sf
  __int64 v13; // rax
  _QWORD *v14; // rax
  __int64 v15; // rdx
  int v16; // ebp
  _QWORD v18[11]; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v19; // [rsp+90h] [rbp+8h] BYREF
  unsigned __int64 v20; // [rsp+98h] [rbp+10h]
  __int64 v21; // [rsp+A0h] [rbp+18h]
  char v22; // [rsp+A8h] [rbp+20h] BYREF

  v21 = a3;
  v20 = a2;
  v4 = a3;
  (*(void (__fastcall **)(_QWORD, __int64, __int64, char *))(**(_QWORD **)(a1 + 64) + 64LL))(
    *(_QWORD *)(a1 + 64),
    1LL,
    4LL,
    &v22);
  v6 = 0LL;
  v7 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 360LL))(*(_QWORD *)(a1 + 64));
  if ( a2 )
  {
    v8 = a1 + 336;
    v9 = a1 + 368;
    do
    {
      v10 = *(_DWORD *)(v4 + 4 * v6);
      v19 = v10;
      sub_1805C6034(v8, v10);
      sub_1805C6034(v9, v10);
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 64) + 656LL))(*(_QWORD *)(a1 + 64), v10);
      if ( (int)sub_1805B01AC(a1 + 96) >= 0 )
      {
        v11 = (_DWORD *)sub_18034C798(*(_QWORD *)(a1 + 112), *(_DWORD *)(a1 + 100), &v19);
        if ( *v11 == 1 )
        {
          *v11 = 2;
          ++*(_DWORD *)(a1 + 104);
          --*(_DWORD *)(a1 + 96);
        }
      }
      if ( v7 == v10 )
        v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 128) + 328LL))(*(_QWORD *)(a1 + 128), v10);
      if ( *(_DWORD *)(a1 + 256) == v10 )
        *(_DWORD *)(a1 + 256) = -1;
      v12 = (int)sub_1802F0274((_QWORD *)(a1 + 176), (__int64)&v19) < 0;
      v13 = **(_QWORD **)(a1 + 64);
      if ( v12 )
      {
        if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(v13 + 688))(*(_QWORD *)(a1 + 64)) )
        {
          v14 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 872LL))(*(_QWORD *)(a1 + 64));
          if ( v14 )
          {
            if ( (int)sub_1802F45F4(v14, v15, &v19, v18) >= 0 )
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 736LL))(*(_QWORD *)(a1 + 64));
          }
        }
      }
      else
      {
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(v13 + 224))(*(_QWORD *)(a1 + 64), v10, 1LL);
      }
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 128) + 536LL))(*(_QWORD *)(a1 + 128), v10);
      sub_1802F0274((_QWORD *)(a1 + 192), (__int64)&v19);
      sub_1802F0274((_QWORD *)(a1 + 184), (__int64)&v19);
      v4 = v21;
      v8 = a1 + 336;
      ++v6;
      v9 = a1 + 368;
    }
    while ( v6 < v20 );
  }
  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 128) + 192LL))(
          *(_QWORD *)(a1 + 128),
          *(_QWORD *)(a1 + 312)) )
    *(_QWORD *)(a1 + 312) = -1LL;
  v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 64) + 280LL))(
          *(_QWORD *)(a1 + 64),
          v7,
          0LL);
  if ( v16 >= 0 )
    v16 = sub_1805BAD80(a1 - 16, 0LL);
  if ( (*(int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 128) + 304LL))(*(_QWORD *)(a1 + 128)) < 0 )
  {
    if ( *(_BYTE *)(a1 + 320) || (*(_BYTE *)(a1 + 120) & 0x20) != 0 )
    {
      *(_BYTE *)(a1 + 320) = 0;
      sub_1805B4100(a1 - 8, 1);
    }
  }
  else
  {
    *(_BYTE *)(a1 + 424) = 0;
    if ( v16 >= 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 392LL))(*(_QWORD *)(a1 + 64));
  }
  (*(void (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 64) + 72LL))(*(_QWORD *)(a1 + 64), &v22);
  sub_1805BCBB8(a1 - 16, 7LL, 0LL);
  return (unsigned int)v16;
}
