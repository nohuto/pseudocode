/*
 * XREFs of ?WowCreateProcess@CShellExecute@@UEAAJPEBGH0@Z @ 0x18023C4A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_ReportHinst@CShellExecute@@AEAAHPEAUHINSTANCE__@@@Z @ 0x18023C738 (-_ReportHinst@CShellExecute@@AEAAHPEAUHINSTANCE__@@@Z.c)
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x180525530 (-Reset@ShStrA@@QEAAXXZ.c)
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x180525604 (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 */

__int64 __fastcall CShellExecute::WowCreateProcess(
        CShellExecute *this,
        const unsigned __int16 *a2,
        unsigned __int16 a3,
        const unsigned __int16 *a4)
{
  signed int v8; // ebx
  unsigned int v9; // r8d
  unsigned int v10; // r8d
  int v11; // eax
  _BYTE SecuritySet[72]; // [rsp+20h] [rbp-A9h] BYREF
  BOOL *v14; // [rsp+68h] [rbp-61h]
  int v15; // [rsp+70h] [rbp-59h]
  _BYTE v16[72]; // [rsp+80h] [rbp-49h] BYREF
  _BYTE *v17; // [rsp+C8h] [rbp-1h]
  int v18; // [rsp+D0h] [rbp+7h]

  v8 = -2147418113;
  if ( *((_QWORD *)this + 9) )
  {
    v16[0] = 0;
    v18 = 65;
    v17 = v16;
    v8 = -2147024882;
    v15 = 65;
    v14 = (BOOL *)SecuritySet;
    SecuritySet[0] = 0;
    ShStrA::Reset((ShStrA *)v16);
    if ( (int)ShStrA::_SetStr((ShStrA *)v16, a2, v9) >= 0 )
    {
      ShStrA::Reset((ShStrA *)SecuritySet);
      if ( (int)ShStrA::_SetStr((ShStrA *)SecuritySet, a4, v10) >= 0 )
      {
        v11 = (*((__int64 (__fastcall **)(_BYTE *, _QWORD, BOOL *))this + 9))(v17, a3, v14);
        if ( (unsigned int)CShellExecute::_ReportHinst((CShellExecute *)((char *)this - 48), (HINSTANCE)v11) )
        {
          v8 = *((_DWORD *)this + 28);
          if ( v8 > 0 )
            v8 = (unsigned __int16)v8 | 0x80070000;
          *((_DWORD *)this + 28) = 0;
        }
        else
        {
          v8 = 0;
        }
      }
    }
    ShStrA::Reset((ShStrA *)SecuritySet);
    ShStrA::Reset((ShStrA *)v16);
  }
  return (unsigned int)v8;
}
