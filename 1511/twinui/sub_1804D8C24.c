/*
 * XREFs of sub_1804D8C24 @ 0x1804D8C24
 * Callers:
 *     sub_1804D8704 @ 0x1804D8704 (sub_1804D8704.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180548D64 @ 0x180548D64 (sub_180548D64.c)
 *     sub_1805970A8 @ 0x1805970A8 (sub_1805970A8.c)
 */

__int64 __fastcall sub_1804D8C24(
        void *a1,
        __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *),
        __int64 a3,
        __int64 a4)
{
  HRESULT ScaleFactorForMonitor; // ebx
  __int64 v7; // rdi
  unsigned int v8; // edi
  __int64 v10; // [rsp+30h] [rbp-10h] BYREF
  __int64 v11; // [rsp+38h] [rbp-8h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp+20h] BYREF
  __int64 v13; // [rsp+70h] [rbp+30h] BYREF

  ppv = a1;
  v13 = 0LL;
  ScaleFactorForMonitor = -2147023728;
  if ( a3 )
  {
    sub_1800B55AC(&v13, a3);
LABEL_9:
    v10 = 0LL;
    sub_180008184(&v10);
    ScaleFactorForMonitor = (**a2)(a2, &unk_1806B7D30, &v10);
    if ( ScaleFactorForMonitor >= 0 )
    {
      ScaleFactorForMonitor = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 24LL))(v10, v13);
      if ( ScaleFactorForMonitor >= 0 )
      {
        ScaleFactorForMonitor = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 40LL))(v13, &v11);
        if ( ScaleFactorForMonitor >= 0 )
        {
          ScaleFactorForMonitor = GetScaleFactorForMonitor(v11, &ppv);
          if ( ScaleFactorForMonitor >= 0 )
          {
            v8 = sub_1805970A8((unsigned int)ppv);
            ScaleFactorForMonitor = sub_180548D64(&stru_18075DAA0, v8, 0LL);
          }
        }
      }
    }
    sub_180008184(&v10);
    goto LABEL_15;
  }
  if ( a4 )
  {
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    ScaleFactorForMonitor = CoCreateInstance(&stru_1805FA3B0, 0LL, 0x404u, &stru_1805EF450, &ppv);
    if ( ScaleFactorForMonitor >= 0 )
    {
      v10 = 0LL;
      ScaleFactorForMonitor = (*(__int64 (__fastcall **)(LPVOID, const GUID *, const IID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                                ppv,
                                &guidService,
                                &stru_1805F6B00,
                                &v10);
      if ( ScaleFactorForMonitor >= 0 )
      {
        v7 = v10;
        sub_180008184(&v13);
        ScaleFactorForMonitor = (*(__int64 (__fastcall **)(__int64, __int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)v7 + 88LL))(
                                  v7,
                                  a4,
                                  &stru_1805F6A78,
                                  &stru_1805F6A88,
                                  &v13);
      }
      sub_1800CA7D0(&v10);
    }
    sub_180008184((__int64 *)&ppv);
    if ( ScaleFactorForMonitor >= 0 )
      goto LABEL_9;
  }
LABEL_15:
  sub_180008184(&v13);
  return (unsigned int)ScaleFactorForMonitor;
}
