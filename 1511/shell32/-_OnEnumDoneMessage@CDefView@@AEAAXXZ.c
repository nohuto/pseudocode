/*
 * XREFs of ?_OnEnumDoneMessage@CDefView@@AEAAXXZ @ 0x180088934
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180087470 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x180089A20 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?_OnEnumDoneMessage@CDefView@@AEAAXXZ @ 0x180088934
 * Reason: Hex-Rays returned no pseudocode for 0x180088934
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000180088934: mov     [rsp+arg_0], rbx
 * 0000000180088939: push    rdi
 * 000000018008893A: sub     rsp, 30h
 * 000000018008893E: xor     r8d, r8d; struct tagVARIANT *
 * 0000000180088941: mov     dword ptr [rcx+4FCh], 1
 * 000000018008894B: mov     edx, 0C9h; int
 * 0000000180088950: mov     rbx, rcx
 * 0000000180088953: call    ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z; CDefView::_FireEvent(long,tagVARIANT *)
 * 0000000180088958: and     [rsp+38h+var_10], 0
 * 000000018008895E: lea     rdx, CGID_Explorer
 * 0000000180088965: mov     rcx, [rbx+228h]
 * 000000018008896C: xor     r9d, r9d
 * 000000018008896F: and     [rsp+38h+var_18], 0
 * 0000000180088975: lea     r8d, [r9+49h]
 * 0000000180088979: call    cs:__imp_IUnknown_Exec
 * 000000018008897F: mov     eax, [rbx+320h]
 * 0000000180088985: mov     ecx, 600000h
 * 000000018008898A: and     eax, ecx
 * 000000018008898C: cmp     eax, ecx
 * 000000018008898E: jz      short loc_180088996
 * 0000000180088990: inc     dword ptr [rbx+390h]
 * 0000000180088996: mov     rdi, [rbx+3A0h]
 * 000000018008899D: test    rdi, rdi
 * 00000001800889A0: jnz     loc_1801CCCF6
 * 00000001800889A6: mov     rbx, [rsp+38h+arg_0]
 * 00000001800889AB: add     rsp, 30h
 * 00000001800889AF: pop     rdi
 * 00000001800889B0: retn
 * 00000001801CCCF6: and     qword ptr [rbx+3A0h], 0
 * 00000001801CCCFE: mov     rax, [rdi]
 * 00000001801CCD01: mov     rbx, [rax+18h]
 * 00000001801CCD05: mov     rcx, rbx; pObjectName
 * 00000001801CCD08: call    cs:__guard_check_icall_fptr; CStateChangeRegistryPackageChangeListener::SetProgressForApp(ushort const *,uint) ...
 * 00000001801CCD0E: mov     rcx, rdi
 * 00000001801CCD11: call    rbx
 * 00000001801CCD13: mov     rax, [rdi]
 * 00000001801CCD16: mov     rbx, [rax+10h]
 * 00000001801CCD1A: mov     rcx, rbx; pObjectName
 * 00000001801CCD1D: call    cs:__guard_check_icall_fptr; CStateChangeRegistryPackageChangeListener::SetProgressForApp(ushort const *,uint) ...
 * 00000001801CCD23: mov     rcx, rdi
 * 00000001801CCD26: call    rbx
 * 00000001801CCD28: nop
 * 00000001801CCD29: jmp     loc_1800889A6
 */
