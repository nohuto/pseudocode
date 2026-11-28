/*
 * XREFs of ?_ExecuteEntryActionsIfNeeded@CUIDisplayStateMachine@@AEAAXXZ @ 0x1804A65B0
 * Callers:
 *     ?SetOnTimerEvent@CUIDisplayStateMachine@@QEAAXXZ @ 0x1804A63D4 (-SetOnTimerEvent@CUIDisplayStateMachine@@QEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CUIDisplayStateMachine::_ExecuteEntryActionsIfNeeded(CUIDisplayStateMachine *this)
{
  __int64 v1; // rdi
  int v2; // edx
  int v3; // edx
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx

  v1 = *((_QWORD *)this + 11);
  if ( v1 )
  {
    v2 = *(_DWORD *)this;
    *((_BYTE *)this + 97) = 0;
    if ( v2 > 7 )
    {
      v8 = v2 - 8;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          v10 = v9 - 1;
          if ( v10 )
          {
            v11 = v10 - 1;
            if ( v11 )
            {
              v12 = v11 - 1;
              if ( v12 )
              {
                if ( v12 == 1 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 152LL))(v1);
              }
              else
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 144LL))(v1);
              }
            }
            else
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 136LL))(v1);
            }
          }
          else
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 128LL))(v1);
          }
        }
        else
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 120LL))(v1);
        }
      }
      else
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 112LL))(v1);
      }
    }
    else if ( v2 == 7 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 96LL))(v1);
    }
    else if ( v2 )
    {
      v3 = v2 - 1;
      if ( v3 )
      {
        v4 = v3 - 1;
        if ( v4 )
        {
          v5 = v4 - 1;
          if ( v5 )
          {
            v6 = v5 - 1;
            if ( v6 )
            {
              v7 = v6 - 1;
              if ( v7 )
              {
                if ( v7 == 1 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 88LL))(v1);
              }
              else
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 72LL))(v1);
              }
            }
            else
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 56LL))(v1);
            }
          }
          else
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 40LL))(v1);
          }
        }
        else
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 24LL))(v1);
        }
      }
      else
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
      }
    }
    else
    {
      (**(void (__fastcall ***)(__int64))v1)(v1);
    }
  }
}
