/*
 * XREFs of sub_1803738B0 @ 0x1803738B0
 * Callers:
 *     sub_180373A98 @ 0x180373A98 (sub_180373A98.c)
 * Callees:
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     sub_18036BB2C @ 0x18036BB2C (sub_18036BB2C.c)
 */

__int64 __fastcall sub_1803738B0(__int64 a1, __int64 a2, wchar_t **a3)
{
  __int64 v3; // rdi
  wchar_t *v6; // rbx
  int v7; // edi
  wchar_t *v8; // rcx
  wchar_t *v10; // [rsp+38h] [rbp+10h] BYREF

  *a3 = 0LL;
  v3 = a2 + 1743;
  v10 = (wchar_t *)SysAllocStringLen(0LL, (int)a2 + 1743);
  v6 = v10;
  if ( sub_18036BB2C((BSTR *)&v10) )
  {
    v7 = sub_18005C208(
           v6,
           v3,
           L"  <Task xmlns=\"http://schemas.microsoft.com/windows/2004/02/mit/task\">\r\n"
            "    <RegistrationInfo>\r\n"
            "      <Source>$(@%%SystemRoot%%\\system32\\twinapi.dll,-8000)</Source>\r\n"
            "      <Author>$(@%%SystemRoot%%\\system32\\twinapi.dll,-8001)</Author>\r\n"
            "      <Description>$(@%%SystemRoot%%\\system32\\twinapi.dll,-8002)</Description>\r\n"
            "    </RegistrationInfo>\r\n"
            "    <Triggers>\r\n"
            "      <IdleTrigger>\r\n"
            "        <Enabled>true</Enabled>\r\n"
            "      </IdleTrigger>\r\n"
            "    </Triggers>\r\n"
            "    <Principals>\r\n"
            "      <Principal id=\"AnyUser\">\r\n"
            "        <UserId>%s</UserId>\r\n"
            "        <LogonType>InteractiveToken</LogonType>\r\n"
            "      </Principal>\r\n"
            "    </Principals>\r\n"
            "    <Settings>\r\n"
            "      <MultipleInstancesPolicy>IgnoreNew</MultipleInstancesPolicy>\r\n"
            "      <DisallowStartIfOnBatteries>false</DisallowStartIfOnBatteries>\r\n"
            "      <StopIfGoingOnBatteries>false</StopIfGoingOnBatteries>\r\n"
            "      <AllowHardTerminate>false</AllowHardTerminate>\r\n"
            "      <StartWhenAvailable>false</StartWhenAvailable>\r\n"
            "      <RunOnlyIfNetworkAvailable>false</RunOnlyIfNetworkAvailable>\r\n"
            "      <IdleSettings>\r\n"
            "        <Duration>PT0M</Duration>\r\n"
            "        <StopOnIdleEnd>false</StopOnIdleEnd>\r\n"
            "        <RestartOnIdle>false</RestartOnIdle>\r\n"
            "      </IdleSettings>\r\n"
            "      <AllowStartOnDemand>true</AllowStartOnDemand>\r\n"
            "      <Enabled>true</Enabled>\r\n"
            "      <Hidden>false</Hidden>\r\n"
            "      <UseUnifiedSchedulingEngine>false</UseUnifiedSchedulingEngine>\r\n"
            "      <RunOnlyIfIdle>true</RunOnlyIfIdle>\r\n"
            "      <WakeToRun>false</WakeToRun>\r\n"
            "      <ExecutionTimeLimit>PT0S</ExecutionTimeLimit>\r\n"
            "      <Priority>7</Priority>\r\n"
            "    </Settings>\r\n"
            "    <Actions Context=\"AnyUser\">\r\n"
            "      <ComHandler>\r\n"
            "        <ClassId>{2D3F8A1B-6DCD-4ED5-BDBA-A096594B98EF}</ClassId>\r\n"
            "        <Data>$(Arg0)</Data>\r\n"
            "      </ComHandler>\r\n"
            "    </Actions>\r\n"
            "  </Task>\r\n",
           a1);
    if ( v7 >= 0 )
    {
      v8 = v6;
      v6 = 0LL;
      *a3 = v8;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  SysFreeString((BSTR)v6);
  return (unsigned int)v7;
}
