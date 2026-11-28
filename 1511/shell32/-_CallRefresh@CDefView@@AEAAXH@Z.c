/*
 * XREFs of ?_CallRefresh@CDefView@@AEAAXH@Z @ 0x1800886DC
 * Callers:
 *     ?_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z @ 0x180087214 (-_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z.c)
 *     ?_FillDone@CDefView@@AEAAXXZ @ 0x180088620 (-_FillDone@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x1800B9F60 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?_CallRefresh@CDefView@@AEAAXH@Z @ 0x1800886DC
 * Reason: Hex-Rays returned no pseudocode for 0x1800886DC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001800886DC: mov     [rsp+arg_0], rbx
 * 00000001800886E1: mov     [rsp+arg_8], rsi
 * 00000001800886E6: push    rdi
 * 00000001800886E7: sub     rsp, 30h
 * 00000001800886EB: movsxd  rdi, edx
 * 00000001800886EE: mov     rbx, rcx
 * 00000001800886F1: test    edx, edx
 * 00000001800886F3: jnz     short loc_180088753
 * 00000001800886F5: mov     rbx, [rbx+348h]
 * 00000001800886FC: test    rbx, rbx
 * 00000001800886FF: jz      short loc_180088729
 * 0000000180088701: mov     rax, [rbx]
 * 0000000180088704: mov     rsi, rdi
 * 0000000180088707: mov     rdi, [rax+18h]
 * 000000018008870B: lea     rax, ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z; CBaseShellFolderViewCB::MessageSFVCB(uint,unsigned __int64,__int64)
 * 0000000180088712: cmp     rdi, rax
 * 0000000180088715: jnz     short loc_180088739
 * 0000000180088717: xor     r9d, r9d; __int64
 * 000000018008871A: mov     r8, rsi; unsigned __int64
 * 000000018008871D: mov     rcx, rbx; this
 * 0000000180088720: lea     edx, [r9+11h]; unsigned int
 * 0000000180088724: call    ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z; CBaseShellFolderViewCB::MessageSFVCB(uint,unsigned __int64,__int64)
 * 0000000180088729: mov     rbx, [rsp+38h+arg_0]
 * 000000018008872E: mov     rsi, [rsp+38h+arg_8]
 * 0000000180088733: add     rsp, 30h
 * 0000000180088737: pop     rdi
 * 0000000180088738: retn
 * 0000000180088739: mov     rcx, rdi; pObjectName
 * 000000018008873C: call    cs:__guard_check_icall_fptr; CStateChangeRegistryPackageChangeListener::SetProgressForApp(ushort const *,uint) ...
 * 0000000180088742: xor     r9d, r9d
 * 0000000180088745: mov     r8, rsi
 * 0000000180088748: mov     rcx, rbx
 * 000000018008874B: lea     edx, [r9+11h]
 * 000000018008874F: call    rdi
 * 0000000180088751: jmp     short loc_180088729
 * 0000000180088753: and     [rsp+38h+var_10], 0
 * 0000000180088759: xor     r9d, r9d
 * 000000018008875C: and     [rsp+38h+var_18], 0
 * 0000000180088762: xor     edx, edx
 * 0000000180088764: mov     rcx, [rcx+218h]
 * 000000018008876B: lea     r8d, [r9+16h]
 * 000000018008876F: call    cs:__imp_IUnknown_Exec
 * 0000000180088775: jmp     loc_1800886F5
 */
