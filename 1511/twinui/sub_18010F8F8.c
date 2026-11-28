/*
 * XREFs of sub_18010F8F8 @ 0x18010F8F8
 * Callers:
 *     sub_180005ED0 @ 0x180005ED0 (sub_180005ED0.c)
 *     sub_180028C70 @ 0x180028C70 (sub_180028C70.c)
 *     sub_180041D90 @ 0x180041D90 (sub_180041D90.c)
 *     sub_180042140 @ 0x180042140 (sub_180042140.c)
 *     sub_180061100 @ 0x180061100 (sub_180061100.c)
 *     sub_180063A50 @ 0x180063A50 (sub_180063A50.c)
 *     sub_18008C410 @ 0x18008C410 (sub_18008C410.c)
 *     sub_18010F844 @ 0x18010F844 (sub_18010F844.c)
 *     sub_18010F984 @ 0x18010F984 (sub_18010F984.c)
 *     sub_18010FA18 @ 0x18010FA18 (sub_18010FA18.c)
 *     sub_18010FA7C @ 0x18010FA7C (sub_18010FA7C.c)
 *     sub_18010FAE0 @ 0x18010FAE0 (sub_18010FAE0.c)
 *     sub_18010FB54 @ 0x18010FB54 (sub_18010FB54.c)
 *     sub_18010FBE8 @ 0x18010FBE8 (sub_18010FBE8.c)
 *     sub_18010FF5C @ 0x18010FF5C (sub_18010FF5C.c)
 *     sub_180112C28 @ 0x180112C28 (sub_180112C28.c)
 *     sub_180114A10 @ 0x180114A10 (sub_180114A10.c)
 *     sub_1801595FC @ 0x1801595FC (sub_1801595FC.c)
 *     sub_1803E68B0 @ 0x1803E68B0 (sub_1803E68B0.c)
 *     sub_1803E6934 @ 0x1803E6934 (sub_1803E6934.c)
 *     sub_1803E9AA0 @ 0x1803E9AA0 (sub_1803E9AA0.c)
 *     sub_1803EC6AC @ 0x1803EC6AC (sub_1803EC6AC.c)
 *     sub_1803EC71C @ 0x1803EC71C (sub_1803EC71C.c)
 *     sub_1803EC7E0 @ 0x1803EC7E0 (sub_1803EC7E0.c)
 *     sub_1803EC880 @ 0x1803EC880 (sub_1803EC880.c)
 *     sub_1803ECAD8 @ 0x1803ECAD8 (sub_1803ECAD8.c)
 *     sub_1803ECDC0 @ 0x1803ECDC0 (sub_1803ECDC0.c)
 *     sub_1803EDCDC @ 0x1803EDCDC (sub_1803EDCDC.c)
 *     sub_1803EEEA4 @ 0x1803EEEA4 (sub_1803EEEA4.c)
 *     sub_1803EEF34 @ 0x1803EEF34 (sub_1803EEF34.c)
 *     sub_1803F0544 @ 0x1803F0544 (sub_1803F0544.c)
 *     sub_1803F8E70 @ 0x1803F8E70 (sub_1803F8E70.c)
 *     sub_1803FAA90 @ 0x1803FAA90 (sub_1803FAA90.c)
 *     sub_1803FBD30 @ 0x1803FBD30 (sub_1803FBD30.c)
 *     sub_1803FBFE0 @ 0x1803FBFE0 (sub_1803FBFE0.c)
 *     sub_1803FC9B8 @ 0x1803FC9B8 (sub_1803FC9B8.c)
 *     sub_1803FCA28 @ 0x1803FCA28 (sub_1803FCA28.c)
 *     sub_1803FD430 @ 0x1803FD430 (sub_1803FD430.c)
 *     sub_1803FD5A8 @ 0x1803FD5A8 (sub_1803FD5A8.c)
 * Callees:
 *     sub_1800C81FC @ 0x1800C81FC (sub_1800C81FC.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

LPVOID sub_18010F8F8()
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (dword_180760330 & 1) == 0 )
  {
    dword_180760330 |= 1u;
    atexit(sub_180176F70);
  }
  InitOnceBeginInitialize(&stru_180760310, 0, &fPending, &Context);
  if ( fPending )
  {
    v2 = 0;
    Context = &qword_180760318;
    v1 = &stru_180760310;
    qword_180760318 = (__int64)off_1805F17E0;
    sub_1800C81FC((__int64)&v1);
  }
  return Context;
}
