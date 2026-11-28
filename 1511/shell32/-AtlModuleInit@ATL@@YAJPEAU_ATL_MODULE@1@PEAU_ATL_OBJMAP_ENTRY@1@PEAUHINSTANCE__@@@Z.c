/*
 * XREFs of ?AtlModuleInit@ATL@@YAJPEAU_ATL_MODULE@1@PEAU_ATL_OBJMAP_ENTRY@1@PEAUHINSTANCE__@@@Z @ 0x1800BAB84
 * Callers:
 *     ATL_DllMain @ 0x1800BAA40 (ATL_DllMain.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall ATL::AtlModuleInit(struct ATL::_ATL_MODULE *a1, struct ATL::_ATL_OBJMAP_ENTRY *a2, HINSTANCE a3)
{
  _QWORD *v3; // rdi
  __int64 v5; // rcx

  qword_18070B980 = (__int64)&unk_18070D2A0;
  hinst = a3;
  qword_18070B978 = (__int64)a3;
  hInstance = a3;
  dword_18070B988 = 0;
  hHeap = 0LL;
  InitializeCriticalSection(&Buf1);
  InitializeCriticalSection(&stru_18070B9C0);
  InitializeCriticalSection(&stru_18070B9E8);
  qword_18070BA18 = 0LL;
  byte_18070BA20 = 1;
  dword_18070BA30 = 0;
  dword_18070BA40 = 0;
  qword_18070BA38 = 0LL;
  qword_18070BA48 = 0LL;
  v3 = (_QWORD *)qword_18070B980;
  if ( qword_18070B980 )
  {
    while ( *v3 )
    {
      v5 = v3[8];
      LOBYTE(v5) = 1;
      ((void (__fastcall *)(__int64))v3[8])(v5);
      if ( _Module == 176 )
        v3 += 7;
      else
        v3 += 9;
    }
  }
  dword_18070BA50 = 1;
  return 0LL;
}
