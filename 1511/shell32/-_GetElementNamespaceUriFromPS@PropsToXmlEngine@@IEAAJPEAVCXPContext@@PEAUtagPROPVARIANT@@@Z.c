/*
 * XREFs of ?_GetElementNamespaceUriFromPS@PropsToXmlEngine@@IEAAJPEAVCXPContext@@PEAUtagPROPVARIANT@@@Z @ 0x18052712C
 * Callers:
 *     ?_WriteItemStartElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@PEBG1@Z @ 0x18052828C (-_WriteItemStartElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@PEBG1@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall PropsToXmlEngine::_GetElementNamespaceUriFromPS(
        PropsToXmlEngine *this,
        struct CXPContext *a2,
        struct tagPROPVARIANT *a3)
{
  __int64 v3; // rax
  struct CXPContext *v5; // rsi
  __int64 v6; // rdi
  __int64 result; // rax
  __int64 v8; // r15
  __int64 v9; // rbp
  __int64 v10; // rsi

  v3 = *((_QWORD *)a2 + 3);
  v5 = a2;
  if ( *(_DWORD *)(v3 + 8) == 6 )
    goto LABEL_4;
  if ( *(_DWORD *)(v3 + 8) == 7 )
  {
    v3 = *(_QWORD *)(v3 + 16);
LABEL_4:
    v6 = *(_QWORD *)(v3 + 48);
    goto LABEL_6;
  }
  v6 = 0LL;
LABEL_6:
  result = 1LL;
  if ( v6 )
  {
    if ( !*((_QWORD *)a2 + 7) )
    {
      do
        v5 = *(struct CXPContext **)v5;
      while ( !*((_QWORD *)v5 + 7) );
    }
    if ( *(_DWORD *)(v6 + 8) == 3 )
    {
      v8 = *((_QWORD *)v5 + 5);
      if ( v8 )
      {
        v9 = *(_QWORD *)(v6 + 32);
        if ( !v9 )
          v9 = *(_QWORD *)(v6 + 16);
        result = (*(__int64 (__fastcall **)(_QWORD, __int64, struct tagPROPVARIANT *))(*(_QWORD *)v8 + 24LL))(
                   *((_QWORD *)v5 + 5),
                   v9,
                   a3);
        if ( (int)result >= 0 && a3->vt != 8 && a3->vt != 31 )
          result = 1LL;
      }
    }
    if ( *(_DWORD *)(v6 + 8) == 1 )
    {
      v10 = *((_QWORD *)v5 + 4);
      if ( v10 )
      {
        result = (*(__int64 (__fastcall **)(__int64, _QWORD, struct tagPROPVARIANT *))(*(_QWORD *)v10 + 40LL))(
                   v10,
                   *(_QWORD *)(v6 + 32),
                   a3);
        if ( (int)result >= 0 && a3->vt != 8 && a3->vt != 31 )
          return 1LL;
      }
    }
  }
  return result;
}
