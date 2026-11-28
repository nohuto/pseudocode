/*
 * XREFs of sub_1C00406D0 @ 0x1C00406D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0017004 @ 0x1C0017004 (sub_1C0017004.c)
 *     sub_1C0018BF0 @ 0x1C0018BF0 (sub_1C0018BF0.c)
 *     sub_1C0023240 @ 0x1C0023240 (sub_1C0023240.c)
 *     sub_1C003D6F4 @ 0x1C003D6F4 (sub_1C003D6F4.c)
 *     sub_1C003DDEC @ 0x1C003DDEC (sub_1C003DDEC.c)
 */

void __fastcall sub_1C00406D0(struct _KDPC *Dpc, _QWORD *DeferredContext, PVOID SystemArgument1, PVOID SystemArgument2)
{
  unsigned __int16 v4; // di
  ULONG_PTR v6; // rsi
  __int64 v7; // rbx
  LARGE_INTEGER v8; // r8
  const wchar_t *v9; // rdx
  const wchar_t *v10; // r9
  __int64 v11; // rax
  int v12; // edx
  __int16 v13; // cx
  LARGE_INTEGER v14; // [rsp+38h] [rbp-30h] BYREF
  LARGE_INTEGER v15; // [rsp+40h] [rbp-28h]
  LONGLONG v16; // [rsp+48h] [rbp-20h]

  v4 = 0;
  v14.QuadPart = 0LL;
  v15.QuadPart = 0LL;
  v16 = 0LL;
  if ( dword_1C004A6A8 && EtwEventEnabled(RegHandle, &stru_1C0043C58) )
  {
    v14 = sub_1C003DDEC();
    v15.QuadPart = 0LL;
    v16 = 0LL;
  }
  v6 = DeferredContext[8];
  sub_1C0014520(v6, *(_DWORD *)v6, 0x4F444648u);
  if ( !_InterlockedIncrement((volatile signed __int32 *)(v6 + 1880))
    || !KeInsertQueueDpc((PRKDPC)(v6 + 4720), 0LL, (PVOID)1) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 1880));
  }
  v7 = _InterlockedExchange64((volatile __int64 *)(v6 + 5232), 0LL);
  sub_1C0018BF0(*(_QWORD *)(v7 + 16), v7);
  sub_1C0017004(v7);
  if ( dword_1C004A6A8 && EtwEventEnabled(RegHandle, &stru_1C0043C58) && v14.QuadPart )
  {
    v15 = sub_1C003DDEC();
    v9 = L"SIMULATEDPC";
    v16 = v15.QuadPart - v14.QuadPart;
    v10 = 0LL;
    v11 = 0x7FFFLL;
    do
    {
      if ( !*v9 )
        break;
      ++v9;
      --v11;
    }
    while ( v11 );
    v12 = -1073741811;
    if ( v11 )
    {
      v12 = 0;
      v13 = 0x7FFF - v11;
    }
    else
    {
      v13 = 0;
    }
    if ( v11 )
    {
      v4 = 2 * v13;
      v10 = L"SIMULATEDPC";
    }
    if ( v12 >= 0 )
      sub_1C003D6F4((__int64)DeferredContext, (__int64)&v14, v8.QuadPart, (__int64)v10, v4);
  }
}
