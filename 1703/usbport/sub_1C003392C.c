/*
 * XREFs of sub_1C003392C @ 0x1C003392C
 * Callers:
 *     sub_1C0033B50 @ 0x1C0033B50 (sub_1C0033B50.c)
 *     sub_1C0033B70 @ 0x1C0033B70 (sub_1C0033B70.c)
 * Callees:
 *     sub_1C0008D4C @ 0x1C0008D4C (sub_1C0008D4C.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0017330 @ 0x1C0017330 (sub_1C0017330.c)
 *     sub_1C0017368 @ 0x1C0017368 (sub_1C0017368.c)
 *     sub_1C0018A80 @ 0x1C0018A80 (sub_1C0018A80.c)
 *     sub_1C0023240 @ 0x1C0023240 (sub_1C0023240.c)
 *     sub_1C0031F74 @ 0x1C0031F74 (sub_1C0031F74.c)
 *     sub_1C0032090 @ 0x1C0032090 (sub_1C0032090.c)
 *     sub_1C003218C @ 0x1C003218C (sub_1C003218C.c)
 *     sub_1C0032244 @ 0x1C0032244 (sub_1C0032244.c)
 *     sub_1C003A01C @ 0x1C003A01C (sub_1C003A01C.c)
 *     sub_1C003A140 @ 0x1C003A140 (sub_1C003A140.c)
 *     sub_1C003D6F4 @ 0x1C003D6F4 (sub_1C003D6F4.c)
 *     sub_1C003DDEC @ 0x1C003DDEC (sub_1C003DDEC.c)
 */

char __fastcall sub_1C003392C(__int64 a1, _BYTE *a2, char a3)
{
  unsigned __int16 v3; // bx
  ULONG_PTR v7; // rdi
  __int64 *i; // rax
  int v9; // ecx
  __int64 v10; // rax
  int v11; // r8d
  const wchar_t *v12; // rdx
  const wchar_t *v13; // r9
  int v14; // edx
  __int16 v15; // cx
  KIRQL v17[8]; // [rsp+30h] [rbp-48h] BYREF
  LARGE_INTEGER Interval; // [rsp+38h] [rbp-40h] BYREF
  __int64 v19; // [rsp+40h] [rbp-38h] BYREF
  __int64 v20; // [rsp+48h] [rbp-30h]
  __int64 v21; // [rsp+50h] [rbp-28h]

  v3 = 0;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  if ( dword_1C004A6A8 && EtwEventEnabled(RegHandle, &stru_1C0043C58) )
  {
    v19 = sub_1C003DDEC();
    v20 = 0LL;
    v21 = 0LL;
  }
  v7 = *(_QWORD *)(a1 + 64);
  sub_1C0014520(v7, *(_DWORD *)v7, 0x4F444648u);
  ++*(_DWORD *)(v7 + 5360);
  sub_1C003A01C(a1);
  sub_1C0017368(a1, v17);
  for ( i = *(__int64 **)(v7 + 4592); i != (__int64 *)(v7 + 4592); i = (__int64 *)*i )
  {
    v9 = *((_DWORD *)i + 8);
    if ( (v9 & 2) == 0 )
      *((_DWORD *)i + 8) = v9 | 0x800;
  }
  sub_1C0017330(a1, v17[0]);
  sub_1C0008D4C(a1, 0);
  if ( a3 )
  {
    Interval.QuadPart = -100000LL;
    _InterlockedOr((volatile signed __int32 *)(v7 + 1324), 8u);
    KeDelayExecutionThread(0, 0, &Interval);
    KeFlushQueuedDpcs();
    sub_1C0032244(v7);
    sub_1C0031F74(v7);
    sub_1C0032090(v7);
    _InterlockedAnd((volatile signed __int32 *)(v7 + 1324), 0xFFFFFFF7);
  }
  else
  {
    sub_1C003218C(v7);
  }
  sub_1C0008D4C(a1, 1);
  sub_1C003A140(a1);
  sub_1C0018A80(a1, a2, 1);
  LOBYTE(v10) = dword_1C004A6A8;
  if ( dword_1C004A6A8 )
  {
    LOBYTE(v10) = EtwEventEnabled(RegHandle, &stru_1C0043C58);
    if ( (_BYTE)v10 )
    {
      if ( v19 )
      {
        v20 = sub_1C003DDEC();
        v12 = L"HCRESETDPC";
        v21 = v20 - v19;
        LODWORD(v13) = 0;
        v10 = 0x7FFFLL;
        do
        {
          if ( !*v12 )
            break;
          ++v12;
          --v10;
        }
        while ( v10 );
        v14 = -1073741811;
        if ( v10 )
        {
          v14 = 0;
          v15 = 0x7FFF - v10;
        }
        else
        {
          v15 = 0;
        }
        if ( v10 )
        {
          v3 = 2 * v15;
          v13 = L"HCRESETDPC";
        }
        if ( v14 >= 0 )
          LOBYTE(v10) = sub_1C003D6F4(a1, (unsigned int)&v19, v11, (_DWORD)v13, v3);
      }
    }
  }
  return v10;
}
