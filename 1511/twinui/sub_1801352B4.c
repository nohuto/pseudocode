/*
 * XREFs of sub_1801352B4 @ 0x1801352B4
 * Callers:
 *     sub_18000ABD0 @ 0x18000ABD0 (sub_18000ABD0.c)
 *     sub_18000B5F0 @ 0x18000B5F0 (sub_18000B5F0.c)
 *     sub_18000B678 @ 0x18000B678 (sub_18000B678.c)
 *     sub_18000B6BC @ 0x18000B6BC (sub_18000B6BC.c)
 *     sub_1800A51AC @ 0x1800A51AC (sub_1800A51AC.c)
 *     sub_1800A8BF0 @ 0x1800A8BF0 (sub_1800A8BF0.c)
 *     sub_1800AB990 @ 0x1800AB990 (sub_1800AB990.c)
 *     sub_18010AD3C @ 0x18010AD3C (sub_18010AD3C.c)
 *     sub_18010AE10 @ 0x18010AE10 (sub_18010AE10.c)
 *     sub_18010B9E0 @ 0x18010B9E0 (sub_18010B9E0.c)
 *     sub_1801DEB1C @ 0x1801DEB1C (sub_1801DEB1C.c)
 *     sub_1801DEB70 @ 0x1801DEB70 (sub_1801DEB70.c)
 *     sub_180297D18 @ 0x180297D18 (sub_180297D18.c)
 *     sub_1802980EC @ 0x1802980EC (sub_1802980EC.c)
 *     sub_1802A1B88 @ 0x1802A1B88 (sub_1802A1B88.c)
 *     sub_1803C5DC8 @ 0x1803C5DC8 (sub_1803C5DC8.c)
 *     sub_1804EB650 @ 0x1804EB650 (sub_1804EB650.c)
 *     sub_1804F1570 @ 0x1804F1570 (sub_1804F1570.c)
 *     sub_1804F2020 @ 0x1804F2020 (sub_1804F2020.c)
 * Callees:
 *     ?DeleteAsyncTimerAndUnloadLibrary@details@Concurrency@@YAXPEAU_TP_TIMER@@@Z @ 0x180135310 (-DeleteAsyncTimerAndUnloadLibrary@details@Concurrency@@YAXPEAU_TP_TIMER@@@Z.c)
 */

void __fastcall sub_1801352B4(_TP_TIMER **a1, _TP_TIMER *a2)
{
  _TP_TIMER *v2; // rsi
  DWORD LastError; // ebx
  struct _TP_TIMER *v6; // rdx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    Concurrency::details::DeleteAsyncTimerAndUnloadLibrary(v2, v6);
    SetLastError(LastError);
  }
  *a1 = a2;
}
