/*
 * XREFs of ?_SetOrigin@DisplayMonitor@DataModel@SystemSettings@@AEAAXPEAUPoint@Foundation@Windows@@@Z @ 0x1800D2B1C
 * Callers:
 *     ?SetValue@DisplayMonitor@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800D2640 (-SetValue@DisplayMonitor@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::DisplayMonitor::_SetOrigin(
        SystemSettings::DataModel::DisplayMonitor *this,
        struct Windows::Foundation::Point *a2)
{
  int v4; // r8d
  int v5; // edx
  __int64 v6; // rdi
  int v7; // ecx
  int v8; // [rsp+20h] [rbp-38h] BYREF
  int v9; // [rsp+24h] [rbp-34h]
  int v10; // [rsp+28h] [rbp-30h]
  int v11; // [rsp+2Ch] [rbp-2Ch]

  (*(void (__fastcall **)(_QWORD, _QWORD, int *, _QWORD))(**((_QWORD **)this + 24) + 136LL))(
    *((_QWORD *)this + 24),
    *((unsigned int *)this + 46),
    &v8,
    0LL);
  v4 = v10 - v8;
  v5 = v11 - v9;
  v6 = *((_QWORD *)this + 24);
  v7 = (int)*((float *)a2 + 1);
  v8 = (int)*(float *)a2;
  v10 = v4 + v8;
  v9 = v7;
  v11 = v7 + v5;
  (*(void (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v6 + 144LL))(v6, *((unsigned int *)this + 46), &v8);
}
