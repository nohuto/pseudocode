/*
 * XREFs of WPP_RECORDER_SF_s @ 0x1C00148C0
 * Callers:
 *     HidpDbgBreak @ 0x1C0012894 (HidpDbgBreak.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_s @ 0x1C00148C0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00148C0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00148C0: mov     rax, rsp
 * 00000001C00148C3: mov     [rax+8], rbx
 * 00000001C00148C7: mov     [rax+10h], rsi
 * 00000001C00148CB: mov     [rax+18h], rdi
 * 00000001C00148CF: mov     [rax+20h], r12
 * 00000001C00148D3: push    r15
 * 00000001C00148D5: sub     rsp, 40h
 * 00000001C00148D9: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C00148E0: lea     r15, aNull_0; "NULL"
 * 00000001C00148E7: mov     rsi, cs:WPP_MAIN_CB.Dpc.DeferredContext
 * 00000001C00148EE: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C00148F2: mov     rdi, [rsp+48h+arg_28]
 * 00000001C00148F7: mov     eax, [r10+2Ch]
 * 00000001C00148FB: lea     r12d, [rbx+44h]
 * 00000001C00148FF: test    al, al
 * 00000001C0014901: jns     short loc_1C0014960
 * 00000001C0014903: cmp     byte ptr [r10+29h], 2
 * 00000001C0014908: jb      short loc_1C0014960
 * 00000001C001490A: test    rdi, rdi
 * 00000001C001490D: jz      short loc_1C0014920
 * 00000001C001490F: mov     rdx, rbx
 * 00000001C0014912: inc     rdx
 * 00000001C0014915: cmp     byte ptr [rdi+rdx], 0
 * 00000001C0014919: jnz     short loc_1C0014912
 * 00000001C001491B: inc     rdx
 * 00000001C001491E: jmp     short loc_1C0014925
 * 00000001C0014920: mov     edx, 5
 * 00000001C0014925: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C001492C: lea     r8, WPP_31077e9b61a334af4cba2c1e39f62f81_Traceguids
 * 00000001C0014933: test    rdi, rdi
 * 00000001C0014936: movzx   r9d, r12w
 * 00000001C001493A: mov     rcx, rdi
 * 00000001C001493D: cmovz   rcx, r15
 * 00000001C0014941: and     [rsp+48h+var_18], 0
 * 00000001C0014947: mov     [rsp+48h+var_20], rdx
 * 00000001C001494C: mov     edx, 2Bh ; '+'
 * 00000001C0014951: mov     [rsp+48h+var_28], rcx
 * 00000001C0014956: mov     rcx, [r10+18h]
 * 00000001C001495A: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0014960: test    rdi, rdi
 * 00000001C0014963: jz      short loc_1C0014973
 * 00000001C0014965: inc     rbx
 * 00000001C0014968: cmp     byte ptr [rdi+rbx], 0
 * 00000001C001496C: jnz     short loc_1C0014965
 * 00000001C001496E: inc     rbx
 * 00000001C0014971: jmp     short loc_1C0014978
 * 00000001C0014973: mov     ebx, 5
 * 00000001C0014978: test    rdi, rdi
 * 00000001C001497B: lea     r9, WPP_31077e9b61a334af4cba2c1e39f62f81_Traceguids
 * 00000001C0014982: mov     edx, 2
 * 00000001C0014987: mov     rcx, rsi
 * 00000001C001498A: cmovz   rdi, r15
 * 00000001C001498E: and     [rsp+48h+var_10], 0
 * 00000001C0014994: mov     [rsp+48h+var_18], rbx
 * 00000001C0014999: mov     [rsp+48h+var_20], rdi
 * 00000001C001499E: lea     r8d, [rdx+6]
 * 00000001C00149A2: mov     word ptr [rsp+48h+var_28], r12w
 * 00000001C00149A8: call    cs:__imp_WppAutoLogTrace
 * 00000001C00149AE: mov     rbx, [rsp+48h+arg_0]
 * 00000001C00149B3: mov     rsi, [rsp+48h+arg_8]
 * 00000001C00149B8: mov     rdi, [rsp+48h+arg_10]
 * 00000001C00149BD: mov     r12, [rsp+48h+arg_18]
 * 00000001C00149C2: add     rsp, 40h
 * 00000001C00149C6: pop     r15
 * 00000001C00149C8: retn
 */
