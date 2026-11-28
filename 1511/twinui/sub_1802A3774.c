/*
 * XREFs of sub_1802A3774 @ 0x1802A3774
 * Callers:
 *     sub_180172990 @ 0x180172990 (sub_180172990.c)
 *     sub_180290934 @ 0x180290934 (sub_180290934.c)
 * Callees:
 *     sub_18027F8C8 @ 0x18027F8C8 (sub_18027F8C8.c)
 */

void __fastcall sub_1802A3774(__int64 a1)
{
  _SC_NOTIFICATION_REGISTRATION *v2; // rcx
  __int64 (__fastcall ***v3)(_QWORD, __int64); // rcx

  v2 = *(_SC_NOTIFICATION_REGISTRATION **)a1;
  if ( v2 )
    UnsubscribeServiceChangeNotifications(v2);
  v3 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a1 + 8);
  if ( v3 )
    sub_18027F8C8(v3);
}
