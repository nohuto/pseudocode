/*
 * XREFs of ?OnMessageReceived@CAgentManager@Diagnostics@Microsoft@@UEAAJW4AgentMessageType@23@AEAV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x180100D70
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_911407cdf369f07f89bc79ae803c622f_::operator() @ 0x1800FFDB4 (_lambda_911407cdf369f07f89bc79ae803c622f_--operator().c)
 *     ?RemoveAgent@CAgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z @ 0x180100ED8 (-RemoveAgent@CAgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CAgentManager::OnMessageReceived(
        Microsoft::Diagnostics::CAgentManager *this,
        char a2,
        __int64 a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  _QWORD v8[5]; // [rsp+20h] [rbp-28h] BYREF
  char v9; // [rsp+50h] [rbp+8h] BYREF
  char v10; // [rsp+58h] [rbp+10h] BYREF

  v10 = a2;
  v8[0] = this;
  v8[2] = &v10;
  v9 = 0;
  v8[3] = &v9;
  v8[1] = a3;
  v5 = lambda_911407cdf369f07f89bc79ae803c622f_::operator()((__int64)v8);
  v6 = v5;
  if ( v5 < 0 || v9 )
    Microsoft::Diagnostics::CAgentManager::RemoveAgent(this, *(_QWORD *)(*(_QWORD *)a3 + 8LL), v5);
  return v6;
}
