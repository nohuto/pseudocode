/*
 * XREFs of sub_1802906A4 @ 0x1802906A4
 * Callers:
 *     sub_180290A50 @ 0x180290A50 (sub_180290A50.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 *     sub_180145AFC @ 0x180145AFC (sub_180145AFC.c)
 *     sub_18027F8C8 @ 0x18027F8C8 (sub_18027F8C8.c)
 *     sub_18028EC20 @ 0x18028EC20 (sub_18028EC20.c)
 *     sub_18028FBC8 @ 0x18028FBC8 (sub_18028FBC8.c)
 */

// Hidden C++ exception states: #wind=19
__int64 __fastcall sub_1802906A4(__int64 a1)
{
  _SC_NOTIFICATION_REGISTRATION *v2; // rcx
  __int64 (__fastcall ***v3)(_QWORD, __int64); // rcx

  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 832));
  sub_180008184((__int64 *)(a1 + 824));
  sub_1800CA7D0((__int64 *)(a1 + 816));
  sub_180008184((__int64 *)(a1 + 808));
  sub_1800CA7D0((__int64 *)(a1 + 800));
  sub_1800CE624((__int64 *)(a1 + 792));
  sub_1800CE624((__int64 *)(a1 + 784));
  sub_180145AFC((volatile signed __int32 **)(a1 + 632));
  v2 = *(_SC_NOTIFICATION_REGISTRATION **)(a1 + 608);
  if ( v2 )
    UnsubscribeServiceChangeNotifications(v2);
  v3 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a1 + 616);
  if ( v3 )
    sub_18027F8C8(v3);
  sub_18028FBC8(a1 + 576);
  sub_18028FBC8(a1 + 544);
  sub_1800CE624((__int64 *)(a1 + 536));
  sub_1800CA7D0((__int64 *)(a1 + 528));
  sub_180008184((__int64 *)(a1 + 504));
  sub_18028EC20(a1 + 304);
  sub_1800CE624((__int64 *)(a1 + 296));
  sub_1800D44E8((volatile signed __int32 **)(a1 + 272));
  sub_1800D44E8((volatile signed __int32 **)(a1 + 248));
  sub_1800D44E8((volatile signed __int32 **)(a1 + 224));
  sub_1800D44E8((volatile signed __int32 **)(a1 + 200));
  sub_1800D44E8((volatile signed __int32 **)(a1 + 176));
  sub_1800D44E8((volatile signed __int32 **)(a1 + 152));
  sub_1800D44E8((volatile signed __int32 **)(a1 + 128));
  sub_1800D44E8((volatile signed __int32 **)(a1 + 104));
  return sub_180290668(a1);
}
