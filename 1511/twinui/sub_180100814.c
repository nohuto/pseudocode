/*
 * XREFs of sub_180100814 @ 0x180100814
 * Callers:
 *     sub_180043760 @ 0x180043760 (sub_180043760.c)
 *     sub_1800F8C20 @ 0x1800F8C20 (sub_1800F8C20.c)
 *     sub_1802D3750 @ 0x1802D3750 (sub_1802D3750.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     wcscmp @ 0x18015A846 (wcscmp.c)
 *     sub_180579ED4 @ 0x180579ED4 (sub_180579ED4.c)
 */

__int64 sub_180100814(const wchar_t *a1, OLECHAR *a2, __int64 a3, ...)
{
  HRESULT v6; // ebx
  HMONITOR v7; // r12
  __int64 v9; // [rsp+30h] [rbp-50h] BYREF
  __int64 v10; // [rsp+38h] [rbp-48h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-40h] BYREF
  __int64 v12; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v13[6]; // [rsp+50h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+C8h] [rbp+48h] BYREF
  va_list ppvOuta; // [rsp+C8h] [rbp+48h]
  IUnknown *punk; // [rsp+D0h] [rbp+50h]
  POINT pt; // [rsp+D8h] [rbp+58h]
  __int64 v18; // [rsp+E0h] [rbp+60h]
  va_list va1; // [rsp+E8h] [rbp+68h] BYREF

  va_start(va1, a3);
  va_start(ppvOuta, a3);
  ppvOut = va_arg(va1, void *);
  punk = va_arg(va1, IUnknown *);
  pt = va_arg(va1, POINT);
  v18 = va_arg(va1, _QWORD);
  if ( !wcscmp(a1, L"Microsoft.Windows.Cortana_cw5n1h2txyewy!CortanaUI") )
  {
    if ( !a2 || !*a2 )
      a2 = (OLECHAR *)L"StartMode=Proactive&QuerySource=Tile";
    return (unsigned int)sub_180579ED4(a2);
  }
  else
  {
    memset(v13, 0, 0x28uLL);
    HIDWORD(v13[1]) = v18;
    ppvOut = 0LL;
    if ( IUnknown_QueryService(punk, &stru_1805FA628, &stru_1805FA638, (void **)ppvOuta) >= 0 )
    {
      (*(void (__fastcall **)(void *, _QWORD *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v13[1]);
      (*(void (__fastcall **)(void *, _QWORD *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &v13[2]);
      (*(void (__fastcall **)(void *, char *, _QWORD *))(*(_QWORD *)ppvOut + 40LL))(
        ppvOut,
        (char *)&v13[2] + 4,
        &v13[4]);
      (*(void (__fastcall **)(void *, _QWORD *))(*(_QWORD *)ppvOut + 48LL))(ppvOut, &v13[3]);
    }
    ppv = 0LL;
    v6 = CoCreateInstance(&stru_1805EF440, 0LL, 0x404u, &stru_1805EF450, &ppv);
    if ( v6 >= 0 )
    {
      v9 = 0LL;
      v12 = 0LL;
      v6 = (*(__int64 (__fastcall **)(LPVOID, const GUID *, const IID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
             ppv,
             &guidService,
             &stru_1805F6B00,
             &v12);
      if ( v6 >= 0 )
      {
        v7 = MonitorFromPoint(pt, 1u);
        (*(void (__fastcall **)(__int64, HMONITOR, __int64 *))(*(_QWORD *)v12 + 48LL))(v12, v7, &v9);
        v10 = 0LL;
        v6 = (*(__int64 (__fastcall **)(LPVOID, const GUID *, const IID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
               ppv,
               &stru_1805FA608,
               &stru_1805FA618,
               &v10);
        if ( v6 >= 0 )
        {
          v13[0] = v9;
          combase_140(v10, 0LL);
          v6 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, OLECHAR *, __int64, _QWORD *))(*(_QWORD *)v10 + 24LL))(
                 v10,
                 a1,
                 a2,
                 a3,
                 v13);
        }
        sub_180008184(&v10);
      }
      sub_1800CA7D0(&v12);
      sub_180008184(&v9);
    }
    sub_180008184((__int64 *)&ppv);
    sub_1800CE624((__int64 *)ppvOuta);
  }
  return (unsigned int)v6;
}
