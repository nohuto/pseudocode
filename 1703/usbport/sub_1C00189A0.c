/*
 * XREFs of sub_1C00189A0 @ 0x1C00189A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0018A80 @ 0x1C0018A80 (sub_1C0018A80.c)
 *     sub_1C0018BF0 @ 0x1C0018BF0 (sub_1C0018BF0.c)
 *     sub_1C0023240 @ 0x1C0023240 (sub_1C0023240.c)
 *     sub_1C003D6F4 @ 0x1C003D6F4 (sub_1C003D6F4.c)
 *     sub_1C003DDEC @ 0x1C003DDEC (sub_1C003DDEC.c)
 */

char __fastcall sub_1C00189A0(__int64 a1, __int64 a2)
{
  unsigned __int16 v2; // si
  ULONG_PTR v4; // rbx
  __int64 v5; // rdi
  __int64 v6; // rax
  int v7; // r8d
  const wchar_t *v8; // rdx
  const wchar_t *v9; // r9
  int v10; // edx
  __int16 v11; // cx
  __int64 v13; // [rsp+38h] [rbp-30h] BYREF
  __int64 v14; // [rsp+40h] [rbp-28h]
  __int64 v15; // [rsp+48h] [rbp-20h]

  v2 = 0;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  if ( dword_1C004A6A8 && EtwEventEnabled(RegHandle, &stru_1C0043C58) )
  {
    v13 = sub_1C003DDEC();
    v14 = 0LL;
    v15 = 0LL;
  }
  v4 = *(_QWORD *)(a2 + 64);
  if ( *(_DWORD *)v4 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v4, 0x4F444648uLL, 0LL);
  if ( !_InterlockedIncrement((volatile signed __int32 *)(v4 + 1880))
    || !KeInsertQueueDpc((PRKDPC)(v4 + 4720), 0LL, (PVOID)1) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 1880));
  }
  v5 = _InterlockedExchange64((volatile __int64 *)(v4 + 5232), 0LL);
  sub_1C0018BF0(*(_QWORD *)(v5 + 16), v5);
  sub_1C0018A80(*(_QWORD *)(v5 + 16), v5, 0LL);
  LOBYTE(v6) = dword_1C004A6A8;
  if ( dword_1C004A6A8 )
  {
    LOBYTE(v6) = EtwEventEnabled(RegHandle, &stru_1C0043C58);
    if ( (_BYTE)v6 )
    {
      if ( v13 )
      {
        v14 = sub_1C003DDEC();
        v8 = L"SIMULATEDPC";
        v15 = v14 - v13;
        LODWORD(v9) = 0;
        v6 = 0x7FFFLL;
        do
        {
          if ( !*v8 )
            break;
          ++v8;
          --v6;
        }
        while ( v6 );
        v10 = -1073741811;
        if ( v6 )
        {
          v10 = 0;
          v11 = 0x7FFF - v6;
        }
        else
        {
          v11 = 0;
        }
        if ( v6 )
        {
          v2 = 2 * v11;
          v9 = L"SIMULATEDPC";
        }
        if ( v10 >= 0 )
          LOBYTE(v6) = sub_1C003D6F4(a2, (unsigned int)&v13, v7, (_DWORD)v9, v2);
      }
    }
  }
  return v6;
}
