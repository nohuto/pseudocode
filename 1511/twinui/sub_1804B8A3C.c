/*
 * XREFs of sub_1804B8A3C @ 0x1804B8A3C
 * Callers:
 *     sub_1804B8800 @ 0x1804B8800 (sub_1804B8800.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1804B895C @ 0x1804B895C (sub_1804B895C.c)
 */

signed __int32 __fastcall sub_1804B8A3C(__int64 a1, int a2)
{
  __int64 v2; // rbx
  IID *v4; // rdx
  signed __int32 result; // eax
  PTP_TIMER ThreadpoolTimer; // rax

  v2 = a1 + 48;
  if ( a2 != 1 )
    v2 = a1 + 168;
  if ( *(_QWORD *)(v2 + 16) )
    goto LABEL_7;
  v4 = (IID *)&stru_1806A6628;
  if ( a2 != 1 )
    v4 = (IID *)&stru_1806A6ED0;
  result = sub_1804B895C(v2, v4, a2, a1);
  if ( result >= 0 )
  {
LABEL_7:
    ThreadpoolTimer = CreateThreadpoolTimer((PTP_TIMER_CALLBACK)sub_1804B8700, *(PVOID *)(v2 + 16), 0LL);
    *(_QWORD *)(v2 + 8) = ThreadpoolTimer;
    if ( ThreadpoolTimer )
      return 0;
    else
      return sub_1800B1F90();
  }
  return result;
}
