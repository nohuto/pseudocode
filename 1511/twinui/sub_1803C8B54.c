/*
 * XREFs of sub_1803C8B54 @ 0x1803C8B54
 * Callers:
 *     sub_1803C8870 @ 0x1803C8870 (sub_1803C8870.c)
 *     sub_1803FAC48 @ 0x1803FAC48 (sub_1803FAC48.c)
 *     sub_1803FAE64 @ 0x1803FAE64 (sub_1803FAE64.c)
 *     sub_1803FB148 @ 0x1803FB148 (sub_1803FB148.c)
 *     sub_1803FB690 @ 0x1803FB690 (sub_1803FB690.c)
 *     sub_1803FB6F0 @ 0x1803FB6F0 (sub_1803FB6F0.c)
 *     sub_1803FB860 @ 0x1803FB860 (sub_1803FB860.c)
 *     sub_1803FB8D0 @ 0x1803FB8D0 (sub_1803FB8D0.c)
 *     sub_1803FB950 @ 0x1803FB950 (sub_1803FB950.c)
 *     sub_1804462A0 @ 0x1804462A0 (sub_1804462A0.c)
 *     sub_1804476C0 @ 0x1804476C0 (sub_1804476C0.c)
 *     sub_1804478E0 @ 0x1804478E0 (sub_1804478E0.c)
 *     sub_1804968C0 @ 0x1804968C0 (sub_1804968C0.c)
 *     sub_1804969A4 @ 0x1804969A4 (sub_1804969A4.c)
 *     sub_180496A6C @ 0x180496A6C (sub_180496A6C.c)
 *     sub_180496D50 @ 0x180496D50 (sub_180496D50.c)
 *     sub_1804F1570 @ 0x1804F1570 (sub_1804F1570.c)
 *     sub_180519040 @ 0x180519040 (sub_180519040.c)
 *     sub_18054271C @ 0x18054271C (sub_18054271C.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1801E0F44 @ 0x1801E0F44 (sub_1801E0F44.c)
 *     sub_18028EBE8 @ 0x18028EBE8 (sub_18028EBE8.c)
 */

__int64 __fastcall sub_1803C8B54(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  _DWORD *v5; // rsi
  DWORD CurrentThreadId; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v8[32]; // [rsp+38h] [rbp-40h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+60h] [rbp-18h]
  int v11; // [rsp+64h] [rbp-14h]

  v2 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)v2 == 1 )
  {
    v5 = *(_DWORD **)(v2 + 40);
    if ( *v5 > 5u )
    {
      v11 = 0;
      CurrentThreadId = GetCurrentThreadId();
      p_CurrentThreadId = &CurrentThreadId;
      v10 = 4;
      sub_1800AEDB0(
        (__int64)v5,
        (unsigned __int8 *)&unk_18064B7D2,
        (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
        0LL,
        3u,
        (PEVENT_DATA_DESCRIPTOR)v8);
    }
    sub_1801E0F44(a2, a1, *(_QWORD *)(a1 + 48) + 48LL);
  }
  else
  {
    sub_18028EBE8(a2);
  }
  return a2;
}
