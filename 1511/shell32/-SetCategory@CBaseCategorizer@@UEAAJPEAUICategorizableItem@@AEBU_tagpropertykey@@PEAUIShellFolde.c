/*
 * XREFs of ?SetCategory@CBaseCategorizer@@UEAAJPEAUICategorizableItem@@AEBU_tagpropertykey@@PEAUIShellFolder2@@W4SETCAT_FLAGS@@@Z @ 0x180525F90
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?AddCategory@CBaseCategorizer@@IEAAJK@Z @ 0x180525824 (-AddCategory@CBaseCategorizer@@IEAAJK@Z.c)
 */

__int64 __fastcall CBaseCategorizer::SetCategory(
        CBaseCategorizer *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5)
{
  int v8; // ebx
  __int64 v9; // rdi
  int v10; // eax
  PROPVARIANT SecuritySet; // [rsp+20h] [rbp-28h] BYREF

  if ( (*(int (__fastcall **)(CBaseCategorizer *, __int64, __int64, PROPVARIANT *))(*(_QWORD *)a1 + 48LL))(
         a1,
         a2,
         a4,
         &SecuritySet) < 0 )
  {
    SecuritySet.vt = 19;
    SecuritySet.lVal = -10;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, __int64, PROPVARIANT *, _QWORD))(*(_QWORD *)a2 + 40LL))(
         a2,
         a3,
         &SecuritySet,
         a5);
  if ( v8 >= 0 )
  {
    if ( SecuritySet.vt == 19 )
    {
      v8 = CBaseCategorizer::AddCategory(a1, SecuritySet.lVal);
    }
    else
    {
      v9 = 0LL;
      do
      {
        if ( (unsigned int)v9 >= SecuritySet.lVal )
          break;
        v10 = CBaseCategorizer::AddCategory(a1, *(_DWORD *)&SecuritySet.bstrblobVal.pData[4 * v9]);
        v9 = (unsigned int)(v9 + 1);
        v8 = v10;
      }
      while ( v10 >= 0 );
    }
  }
  PropVariantClear(&SecuritySet);
  return (unsigned int)v8;
}
