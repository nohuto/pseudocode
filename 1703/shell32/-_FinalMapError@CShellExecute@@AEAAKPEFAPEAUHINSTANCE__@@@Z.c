/*
 * XREFs of ?_FinalMapError@CShellExecute@@AEAAKPEFAPEAUHINSTANCE__@@@Z @ 0x18004A7B8
 * Callers:
 *     ?Finalize@CShellExecute@@QEAAKPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18004A750 (-Finalize@CShellExecute@@QEAAKPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x18004AB00 (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellExecute::_FinalMapError(CShellExecute *this, HINSTANCE *a2)
{
  int v4; // eax
  __int64 v5; // rax
  __int64 v6; // rcx
  const WCHAR *v8; // rsi
  unsigned int v9; // eax
  int v10; // ecx
  unsigned int v11; // ecx
  _DWORD *v12; // rdx

  if ( *((_DWORD *)this + 50) )
  {
    v4 = *((_DWORD *)this + 40);
    if ( v4 )
    {
      if ( v4 == 2 )
      {
        v8 = (const WCHAR *)((char *)this + 1272);
        if ( PathIsRootW((LPCWSTR)this + 636) )
        {
          if ( !PathIsUNCW(v8) )
          {
            if ( GetDriveTypeW(v8) == 5 || GetDriveTypeW(v8) == 2 )
              *((_DWORD *)this + 40) = 21;
            else
              *((_DWORD *)this + 40) = 20;
          }
        }
      }
      if ( a2 )
      {
        v9 = *((_DWORD *)this + 40);
        if ( v9 > 8 || (v10 = 300, !_bittest(&v10, v9)) )
        {
          v11 = 0;
          v12 = &unk_180571090;
          while ( v9 != *v12 )
          {
            ++v11;
            v12 += 2;
            if ( v11 >= 0x10 )
              goto LABEL_24;
          }
          v9 = *((_DWORD *)&unk_180571090 + 2 * (int)v11 + 1);
        }
        if ( !v9 )
LABEL_24:
          v9 = 5;
        *a2 = (HINSTANCE)(int)v9;
      }
    }
    else if ( a2 )
    {
      v5 = *((_QWORD *)this + 19);
      v6 = 42LL;
      if ( v5 )
        v6 = v5;
      *a2 = (HINSTANCE)v6;
    }
    return *((unsigned int *)this + 40);
  }
  else
  {
    if ( a2 )
      *a2 = (HINSTANCE)42;
    return 2147483658LL;
  }
}
