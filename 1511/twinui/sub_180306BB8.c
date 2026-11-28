/*
 * XREFs of sub_180306BB8 @ 0x180306BB8
 * Callers:
 *     sub_180306740 @ 0x180306740 (sub_180306740.c)
 *     sub_180306940 @ 0x180306940 (sub_180306940.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180306300 @ 0x180306300 (sub_180306300.c)
 *     sub_180306E88 @ 0x180306E88 (sub_180306E88.c)
 */

__int64 __fastcall sub_180306BB8(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  _QWORD v4[2]; // [rsp+20h] [rbp-10h] BYREF
  HRESULT v5; // [rsp+40h] [rbp+10h] BYREF
  void *ppvOut; // [rsp+48h] [rbp+18h] BYREF

  result = 0LL;
  v5 = 0;
  if ( !*(_BYTE *)(a1 + 81) )
  {
    if ( *(_BYTE *)(a1 + 82) )
    {
      if ( *(_BYTE *)(a1 + 83) )
      {
        v4[0] = a1;
        v4[1] = &v5;
        v3 = *(_QWORD *)(a1 + 64);
        if ( !v3 || (sub_180306300(v3, (__int64)v4), result = (unsigned int)v5, v5 >= 0) )
        {
          if ( !*(_BYTE *)(a1 + 81) && *(_DWORD *)(a1 + 76) != -1 )
          {
            result = sub_180306E88(a1);
            *(_DWORD *)(a1 + 76) = -1;
            v5 = result;
          }
          if ( (int)result >= 0 && !*(_BYTE *)(a1 + 81) )
          {
            *(_BYTE *)(a1 + 83) = 0;
            if ( *(_BYTE *)(a1 + 96) )
            {
              *(_BYTE *)(a1 + 96) = 0;
              if ( (qword_18075F640 & 8) != 0 )
                sub_1800E4BC4(RegHandle, &stru_18065A460);
            }
            ppvOut = 0LL;
            sub_180008184((__int64 *)&ppvOut);
            v5 = IUnknown_QueryService(*(IUnknown **)(a1 + 16), &stru_1806A6528, &stru_1806B7F80, &ppvOut);
            if ( v5 >= 0 )
              (*(void (__fastcall **)(void *, const wchar_t *, __int64, __int64))(*(_QWORD *)ppvOut + 24LL))(
                ppvOut,
                L"DeferredImageLoad",
                1LL,
                1LL);
            sub_180008184((__int64 *)&ppvOut);
            return (unsigned int)v5;
          }
        }
      }
    }
  }
  return result;
}
