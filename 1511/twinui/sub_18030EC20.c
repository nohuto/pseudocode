/*
 * XREFs of sub_18030EC20 @ 0x18030EC20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     sub_180308B80 @ 0x180308B80 (sub_180308B80.c)
 *     sub_180336440 @ 0x180336440 (sub_180336440.c)
 */

void __fastcall sub_18030EC20(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rbp
  int v4; // eax
  unsigned int v5; // edi
  _DWORD *v6; // rdx
  __int64 v7; // rcx
  const EVENT_DESCRIPTOR *v8; // rdx
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v10; // [rsp+48h] [rbp+10h] BYREF
  __int64 **v11; // [rsp+50h] [rbp+18h] BYREF

  v1 = a1 - 8;
  if ( *(_QWORD *)(*(_QWORD *)(a1 - 8 + 16 * (*(int *)(a1 - 8 + 1016) + 20LL)) + 408LL) && *(_BYTE *)(a1 + 1351) )
  {
    v3 = *(_QWORD *)(*(_QWORD *)(v1 + 16 * (*(int *)(v1 + 1016) + 20LL)) + 408LL);
    v10 = &v9;
    v11 = &v10;
    v4 = 1;
    if ( *(_QWORD *)(v3 + 232) )
    {
      v5 = 0;
      do
      {
        if ( v5 >= *(_DWORD *)(v3 + 220) )
          break;
        v6 = (_DWORD *)(*(_QWORD *)(v3 + 232) + 16LL * v5);
        if ( *v6 == 1 )
          v4 = sub_180336440(&v11, v6 + 1, v6 + 2);
        ++v5;
      }
      while ( v4 );
    }
    *(_BYTE *)(a1 + 1351) = 0;
  }
  v7 = *(_QWORD *)(a1 + 1320);
  if ( v7 )
  {
    v9 = v1;
    sub_180308B80(v7 + 216, (__int64)&v9);
    sub_1801489A4(a1 + 1312);
    if ( *(_BYTE *)(a1 + 1354) )
    {
      if ( (qword_18075F640 & 0x8000) == 0 )
        return;
      v8 = (const EVENT_DESCRIPTOR *)&unk_18065AEF0;
    }
    else
    {
      if ( (qword_18075F640 & 0x8000) == 0 )
        return;
      v8 = (const EVENT_DESCRIPTOR *)&unk_18065B270;
    }
    sub_1800E4BC4(RegHandle, v8);
  }
}
