/*
 * XREFs of ??1CUserAssist@@EEAA@XZ @ 0x1804D1D80
 * Callers:
 *     ??_GCUserAssist@@EEAAPEAXI@Z @ 0x1804D1DE0 (--_GCUserAssist@@EEAAPEAXI@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x18010B030 (DSA_Destroy.c)
 */

void __fastcall CUserAssist::~CUserAssist(CUserAssist *this)
{
  void *v2; // rcx
  bool v3; // zf
  struct _DSA *v4; // rcx

  *(_QWORD *)this = &CUserAssist::`vftable'{for `IShellUserAssist'};
  *((_QWORD *)this + 1) = &CUserAssist::`vftable'{for `IShellUserAssist2'};
  v2 = (void *)*((_QWORD *)this + 3);
  if ( v2 )
    CloseHandle(v2);
  v3 = *((_QWORD *)this + 4) == 0LL;
  *((_QWORD *)this + 3) = 2004318071LL;
  if ( !v3 )
  {
    v4 = (struct _DSA *)*((_QWORD *)this + 4);
    if ( v4 )
    {
      DSA_Destroy(v4);
      *((_QWORD *)this + 4) = 0LL;
    }
  }
}
