/*
 * XREFs of sub_18054045C @ 0x18054045C
 * Callers:
 *     sub_180539C58 @ 0x180539C58 (sub_180539C58.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_180541408 @ 0x180541408 (sub_180541408.c)
 *     sub_1805414A4 @ 0x1805414A4 (sub_1805414A4.c)
 */

__int64 __fastcall sub_18054045C(__int64 *CallbackContext, __int64 a2, __int64 a3)
{
  PTP_TIMER ThreadpoolTimer; // rax
  signed __int32 v6; // eax
  HRESULT Instance; // ebx
  HRESULT v8; // eax
  LPVOID v9; // rsi
  LPVOID v10; // rsi
  LPVOID v11; // rsi
  LPVOID v12; // rsi
  LPVOID ppv; // [rsp+50h] [rbp+8h] BYREF

  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 28) & 1) != 0
    && *((_BYTE *)RequestContext + 25) >= 5u )
  {
    sub_1802235B4(*((_QWORD *)RequestContext + 2), 0xFu, (__int64)&stru_1806D6008, a3 != 0);
  }
  ThreadpoolTimer = CreateThreadpoolTimer((PTP_TIMER_CALLBACK)sub_18053EE80, CallbackContext, 0LL);
  CallbackContext[10] = (__int64)ThreadpoolTimer;
  if ( ThreadpoolTimer || (v6 = sub_1800B1F90(), Instance = v6, v6 >= 0) )
  {
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    v8 = CoCreateInstance(&stru_1805EF440, 0LL, 4u, &stru_1805EF450, &ppv);
    Instance = v8;
    if ( v8 >= 0 )
    {
      v9 = ppv;
      sub_180008184(CallbackContext + 20);
      Instance = (*(__int64 (__fastcall **)(LPVOID, const GUID *, const IID *, char *))(*(_QWORD *)v9 + 24LL))(
                   v9,
                   &stru_1805F0340,
                   &stru_1805F0350,
                   (char *)CallbackContext + 160);
      if ( Instance >= 0 )
      {
        v10 = ppv;
        sub_180008184(CallbackContext + 19);
        Instance = (*(__int64 (__fastcall **)(LPVOID, void *, void *, char *))(*(_QWORD *)v10 + 24LL))(
                     v10,
                     &unk_1805F1D78,
                     &unk_1805F1D88,
                     (char *)CallbackContext + 152);
        if ( Instance >= 0 )
        {
          v11 = ppv;
          sub_180008184(CallbackContext + 22);
          Instance = (*(__int64 (__fastcall **)(LPVOID, const GUID *, const IID *, char *))(*(_QWORD *)v11 + 24LL))(
                       v11,
                       &stru_1806A61D8,
                       &stru_1806087F8,
                       (char *)CallbackContext + 176);
          if ( Instance >= 0 )
          {
            v12 = ppv;
            sub_1800CA7D0(CallbackContext + 25);
            Instance = (*(__int64 (__fastcall **)(LPVOID, const GUID *, const IID *, char *))(*(_QWORD *)v12 + 24LL))(
                         v12,
                         &stru_1805EF3B8,
                         &stru_1805EED90,
                         (char *)CallbackContext + 200);
            if ( Instance >= 0 )
            {
              Instance = sub_1805414A4(CallbackContext);
              if ( Instance >= 0 )
              {
                sub_180008184(CallbackContext + 26);
                Instance = CoCreateInstance(&stru_1806A7048, 0LL, 1u, &stru_1806BDA00, (LPVOID *)CallbackContext + 26);
                if ( Instance >= 0 )
                {
                  CallbackContext[7] = a2;
                  Instance = sub_180541408(CallbackContext);
                }
              }
            }
          }
        }
      }
    }
    else if ( RequestContext != &RequestContext
           && (*((_BYTE *)RequestContext + 28) & 1) != 0
           && *((_BYTE *)RequestContext + 25) >= 2u )
    {
      sub_1802235B4(*((_QWORD *)RequestContext + 2), 0x11u, (__int64)&stru_1806D6008, v8);
    }
    sub_180008184((__int64 *)&ppv);
  }
  else if ( RequestContext != &RequestContext
         && (*((_BYTE *)RequestContext + 28) & 1) != 0
         && *((_BYTE *)RequestContext + 25) >= 2u )
  {
    sub_1802235B4(*((_QWORD *)RequestContext + 2), 0x10u, (__int64)&stru_1806D6008, v6);
  }
  return (unsigned int)Instance;
}
