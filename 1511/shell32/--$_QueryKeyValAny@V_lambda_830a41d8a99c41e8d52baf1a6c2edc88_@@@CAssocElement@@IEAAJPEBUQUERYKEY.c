/*
 * XREFs of ??$_QueryKeyValAny@V_lambda_830a41d8a99c41e8d52baf1a6c2edc88_@@@CAssocElement@@IEAAJPEBUQUERYKEYVAL@@IPEAUIQuerySource@@W4ASSOCQUERY@@PEBGAEBV_lambda_830a41d8a99c41e8d52baf1a6c2edc88_@@@Z @ 0x18007F728
 * Callers:
 *     ??$_QuerySourceAny@V_lambda_830a41d8a99c41e8d52baf1a6c2edc88_@@@CAssocElement@@IEAAJW4ASSOCQUERY@@0PEBGAEBV_lambda_830a41d8a99c41e8d52baf1a6c2edc88_@@@Z @ 0x18007F8D4 (--$_QuerySourceAny@V_lambda_830a41d8a99c41e8d52baf1a6c2edc88_@@@CAssocElement@@IEAAJW4ASSOCQUERY.c)
 * Callees:
 *     ?_FindKeyVal@@YAPEBUQUERYKEYVAL@@W4ASSOCQUERY@@PEBU1@I@Z @ 0x1800C8C48 (-_FindKeyVal@@YAPEBUQUERYKEYVAL@@W4ASSOCQUERY@@PEBU1@I@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CAssocElement::_QueryKeyValAny<_lambda_830a41d8a99c41e8d52baf1a6c2edc88_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7)
{
  __int64 KeyVal; // rax
  int v8; // r10d
  int v9; // r11d
  unsigned __int16 *v10; // rsi
  __int64 v11; // rbp
  unsigned __int16 v13[128]; // [rsp+20h] [rbp-128h] BYREF

  KeyVal = _FindKeyVal(a5);
  if ( KeyVal )
  {
    v10 = *(unsigned __int16 **)(KeyVal + 8);
    v11 = *(_QWORD *)(KeyVal + 16);
    if ( (v9 & 0x1000000) == 0 )
    {
      if ( (v9 & 0x800000) != 0 )
        v11 = a6;
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, __int64))(**(_QWORD **)(*(_QWORD *)a7 + 24LL)
                                                                                          + 56LL))(
                             *(_QWORD *)(*(_QWORD *)a7 + 24LL),
                             v10,
                             v11);
    }
    if ( !v10 )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, __int64))(**(_QWORD **)(*(_QWORD *)a7 + 24LL)
                                                                                          + 56LL))(
                             *(_QWORD *)(*(_QWORD *)a7 + 24LL),
                             v10,
                             v11);
    v8 = StringCchPrintfW(v13, 0x80uLL, *(const unsigned __int16 **)(KeyVal + 8), a6);
    if ( v8 >= 0 )
    {
      v10 = v13;
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, __int64))(**(_QWORD **)(*(_QWORD *)a7 + 24LL)
                                                                                          + 56LL))(
                             *(_QWORD *)(*(_QWORD *)a7 + 24LL),
                             v10,
                             v11);
    }
  }
  return (unsigned int)v8;
}
