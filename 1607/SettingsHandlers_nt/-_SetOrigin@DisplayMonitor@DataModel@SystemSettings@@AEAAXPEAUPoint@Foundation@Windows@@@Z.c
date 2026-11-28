/*
 * XREFs of ?_SetOrigin@DisplayMonitor@DataModel@SystemSettings@@AEAAXPEAUPoint@Foundation@Windows@@@Z @ 0x1800D7E90
 * Callers:
 *     ?SetValue@DisplayMonitor@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800D7A50 (-SetValue@DisplayMonitor@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::DisplayMonitor::_SetOrigin(
        SystemSettings::DataModel::DisplayMonitor *this,
        struct Windows::Foundation::Point *a2)
{
  int v4; // r8d
  int v5; // edx
  int v6; // ecx
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rdx
  int v10; // [rsp+30h] [rbp-28h] BYREF
  int v11; // [rsp+34h] [rbp-24h]
  int v12; // [rsp+38h] [rbp-20h]
  int v13; // [rsp+3Ch] [rbp-1Ch]

  (*(void (__fastcall **)(_QWORD, _QWORD, int *, _QWORD))(**((_QWORD **)this + 26) + 144LL))(
    *((_QWORD *)this + 26),
    *((unsigned int *)this + 50),
    &v10,
    0LL);
  v4 = v12 - v10;
  v5 = v13 - v11;
  v6 = (int)*((float *)a2 + 1);
  v10 = (int)*(float *)a2;
  v12 = v4 + v10;
  v11 = v6;
  v7 = v6 + v5;
  v8 = *((_QWORD *)this + 26);
  v9 = *((unsigned int *)this + 50);
  v13 = v7;
  (*(void (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v8 + 152LL))(v8, v9, &v10);
}
