/*
 * XREFs of sub_1804BE60C @ 0x1804BE60C
 * Callers:
 *     sub_1804BE70C @ 0x1804BE70C (sub_1804BE70C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804BE1F4 @ 0x1804BE1F4 (sub_1804BE1F4.c)
 */

__int64 __fastcall sub_1804BE60C(_QWORD *a1, HGLOBAL *a2, DWORD *a3)
{
  __int64 v6; // rdx
  int HGlobalFromStream; // ebx
  HGLOBAL v8; // rcx
  ULARGE_INTEGER pui; // [rsp+20h] [rbp-10h] BYREF
  LPSTREAM ppstm; // [rsp+68h] [rbp+38h] BYREF
  HGLOBAL phglobal; // [rsp+70h] [rbp+40h] BYREF
  __int64 v13; // [rsp+78h] [rbp+48h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  v13 = 0LL;
  sub_180008184(&v13);
  HGlobalFromStream = sub_1804BE1F4(a1, v6, &v13);
  if ( HGlobalFromStream >= 0 )
  {
    ppstm = 0LL;
    sub_1800CE624((__int64 *)&ppstm);
    HGlobalFromStream = CreateStreamOnHGlobal(0LL, 0, &ppstm);
    if ( HGlobalFromStream >= 0 )
    {
      HGlobalFromStream = (*(__int64 (__fastcall **)(__int64, LPSTREAM, __int64))(*(_QWORD *)v13 + 48LL))(
                            v13,
                            ppstm,
                            1LL);
      if ( HGlobalFromStream >= 0 )
      {
        phglobal = 0LL;
        HGlobalFromStream = GetHGlobalFromStream(ppstm, &phglobal);
        if ( HGlobalFromStream < 0 || (HGlobalFromStream = IStream_Size(ppstm, &pui), HGlobalFromStream < 0) )
        {
          v8 = phglobal;
        }
        else
        {
          v8 = 0LL;
          *a2 = phglobal;
          *a3 = pui.LowPart;
        }
        phglobal = 0LL;
        GlobalFree(v8);
      }
    }
    sub_1800CE624((__int64 *)&ppstm);
  }
  sub_180008184(&v13);
  return (unsigned int)HGlobalFromStream;
}
