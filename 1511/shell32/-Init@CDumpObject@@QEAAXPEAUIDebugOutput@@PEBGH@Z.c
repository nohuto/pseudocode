/*
 * XREFs of ?Init@CDumpObject@@QEAAXPEAUIDebugOutput@@PEBGH@Z @ 0x18029DD18
 * Callers:
 *     ?DumpContents@CThumbnailLookupTable@@UEAAJHPEAUIDebugOutput@@PEA_K@Z @ 0x18029CFB0 (-DumpContents@CThumbnailLookupTable@@UEAAJHPEAUIDebugOutput@@PEA_K@Z.c)
 *     ?DumpContents@CDefView@@UEAAJHPEAUIDebugOutput@@PEA_K@Z @ 0x1802AA0F0 (-DumpContents@CDefView@@UEAAJHPEAUIDebugOutput@@PEA_K@Z.c)
 *     ?DumpContents@CItemStore@@UEAAJHPEAUIDebugOutput@@PEA_K@Z @ 0x1802FA310 (-DumpContents@CItemStore@@UEAAJHPEAUIDebugOutput@@PEA_K@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     IDebugOutput_WriteLine @ 0x18050C918 (IDebugOutput_WriteLine.c)
 */

void __fastcall CDumpObject::Init(CDumpObject *this, struct IDebugOutput *a2, const unsigned __int16 *a3, char a4)
{
  *(_QWORD *)this = 0LL;
  if ( (a4 & 1) != 0 )
  {
    *(_QWORD *)this = a2;
    (*(void (__fastcall **)(struct IDebugOutput *))(*(_QWORD *)a2 + 8LL))(a2);
    IDebugOutput_WriteLine(*(_QWORD *)this, L"_____________________________________________");
    IDebugOutput_WriteLine(*(_QWORD *)this, a3);
    IDebugOutput_WriteLine(*(_QWORD *)this, &pvParam);
  }
}
